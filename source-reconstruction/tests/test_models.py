"""Synthetic tests against field-flow and arithmetic evidence, no target runtime.

Run from source-reconstruction with:
  python -m unittest discover -s tests -p test_models.py -v
"""
from pathlib import Path
import math
import struct
import sys
import unittest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "python"))
from axpro_recovered import models as m


class RequestFieldEvidenceTests(unittest.TestCase):
    def test_register_markers_and_app_id_are_not_mock_defaults(self):
        markers = [f"value-{i}" for i in range(8)]
        request = m.build_register(*markers, app_id="caller-provided-id")
        expected_fields = ("username", "password", "device_fingerprint",
                           "feature_code", "device_name", "device_model",
                           "os_version", "invite_code")
        self.assertEqual(request.path, "app/register")
        self.assertEqual([request.body[k] for k in expected_fields], markers)
        self.assertEqual(request.body["app_id"], "caller-provided-id")
        self.assertIsNone(request.headers)
        self.assertEqual(request.native_address, 0x1008FC0A0)
        with self.assertRaises(TypeError):
            m.build_register(*markers)

    def test_login_has_no_register_only_invite_field(self):
        request = m.build_login("u", "p", "fp", "feature", "name", "model", "os",
                                app_id=19)
        self.assertEqual(request.path, "app/login")
        self.assertNotIn("invite_code", request.body)
        self.assertEqual(request.body["device_fingerprint"], "fp")
        self.assertEqual(request.body["app_id"], 19)
        self.assertIsNone(request.headers)

    def test_activate_and_recharge_keep_distinct_second_argument_meanings(self):
        activated = m.build_activate("card", "feature")
        recharged = m.build_recharge("card", "fingerprint")
        self.assertEqual(dict(activated.body), {"card_code": "card", "feature_code": "feature"})
        self.assertEqual(dict(recharged.body), {"card_code": "card", "device_fingerprint": "fingerprint"})
        self.assertNotEqual(activated.native_address, recharged.native_address)

    def test_refresh_device_id_is_header_not_body(self):
        request = m.build_refresh("refresh", "operation", "device")
        self.assertEqual(dict(request.body), {"refresh_token": "refresh", "operation_id": "operation"})
        self.assertEqual(dict(request.headers), {"X-Device-ID": "device"})
        self.assertNotIn("X-Token", request.headers)

    def test_device_report_and_unbind_do_not_invent_identifiers(self):
        report = m.build_device_report("fp", "name", "model", "version")
        self.assertEqual(dict(report.body), {"device_fingerprint": "fp", "device_name": "name",
                                            "device_model": "model", "os_version": "version"})
        self.assertEqual(dict(m.build_unbind("fp").body), {"device_fingerprint": "fp"})
        self.assertIsNone(report.headers)

    def test_launch_header_and_body_mapping(self):
        request = m.build_launch_authorize("card", "device", "challenge", "build",
                                           "version", "token", resource_id="resource")
        self.assertEqual(dict(request.headers), {"X-Device-ID": "device", "X-Token": "token"})
        self.assertEqual(dict(request.body), {"card_code": "card", "challenge": "challenge",
            "build": "build", "version": "version", "resource_id": "resource", "matrix_protocol": 1})
        self.assertNotIn("proof", request.body)
        with self.assertRaises(TypeError):
            m.build_launch_authorize("card", "device", "challenge", "build", "version", "token")

    def test_caller_headers_are_copied_and_unresolved_fields_visible(self):
        headers = {"SYNTHETIC": "value"}
        request = m.build_activate("c", "f", auth_headers=headers)
        headers["SYNTHETIC"] = "changed"
        self.assertEqual(request.headers["SYNTHETIC"], "value")
        with self.assertRaises(TypeError):
            request.body["card_code"] = "mutated"
        document = request.as_document()
        self.assertEqual(document["native_address"], "0x100906d3c")
        self.assertTrue(any("signing" in item for item in document["unresolved"]))


class ConfigurationEvidenceTests(unittest.TestCase):
    def test_thirteen_distinct_static_flags_and_known_consumers(self):
        self.assertEqual(len(m.MENU_BOOL_ADDRESSES), 13)
        self.assertEqual(len(set(m.MENU_BOOL_ADDRESSES.values())), 13)
        self.assertEqual(m.MENU_BOOL_ADDRESSES["auto.kill"], 0x1020F8959)
        self.assertEqual(m.MENU_BOOL_ADDRESSES["minimap.enemyvision"], 0x1020F8958)
        self.assertEqual(m.MENU_BOOL_ADDRESSES["hp"], 0x1020F894D)

    def test_setting_update_is_local_and_does_not_invent_unknown_key_behavior(self):
        original = {"hp": False, "mapsize": 200.0}
        update = m.set_bool_option(original, "hp", True)
        self.assertFalse(original["hp"])
        self.assertTrue(update.updated_settings["hp"])
        self.assertEqual(update.updated_settings["mapsize"], 200.0)
        with self.assertRaises(KeyError):
            m.set_bool_option(original, "unrecovered", True)
        with self.assertRaises(TypeError):
            m.set_bool_option(original, "hp", 1)

    def test_saved_coordinate_fields_preserve_unresolved_bounds(self):
        point = m.FixedClickCoordinates(-20.5, 10000.0)
        self.assertEqual(point.as_settings(), {"click_coord_x": -20.5,
            "click_coord_y": 10000.0, "click_coord_space": "fixed"})


class CoordinateEvidenceTests(unittest.TestCase):
    def test_three_native_synthetic_reference_cases(self):
        cases = [((0.0, 0.0, 1.0), (120.0, 100.0)),
                 ((55.4, 55.15, 1.0), (220.0, 0.0)),
                 ((55.4, 55.15, -1.0), (20.0, 200.0))]
        for (x, y, direction), expected in cases:
            with self.subTest(x=x, y=y, direction=direction):
                actual = m.minimap_transform(20.0, 200.0, x, y, direction)
                self.assertAlmostEqual(actual[0], expected[0], delta=0.001)
                self.assertAlmostEqual(actual[1], expected[1], delta=0.001)

    def test_zero_direction_selects_negative_direction(self):
        self.assertEqual(m.minimap_transform(20, 200, 10, 20, 0),
                         m.minimap_transform(20, 200, 10, 20, -1))

    def test_nonfinite_native_paths_are_not_fabricated(self):
        with self.assertRaises(ValueError):
            m.minimap_transform(0, 200, math.nan, 0, 1)


class ConditionEvidenceTests(unittest.TestCase):
    @staticmethod
    def candidate(h=10.0, maximum=100.0, x=1.0, y=0.0, state=1):
        return m.CandidateRecord(state, h, maximum, x, y)

    def evaluate(self, record=None, **changes):
        inputs = dict(enabled=True, readiness_248=True, frame_state_1f8=0,
            frame_id_1f0=80108, local_x=0.0, local_y=0.0, busy_low_bit=False)
        inputs.update(changes)
        return m.evaluate_auto_action_conditions(record or self.candidate(), **inputs)

    def test_known_finite_conditions_only(self):
        result = self.evaluate()
        self.assertTrue(result.eligible)
        # Native binary32 coefficient is 0.15000000596046448, not decimal 0.15.
        self.assertEqual(result.estimated_value, 13.500000953674316)
        self.assertEqual(result.distance_squared, 1.0)
        self.assertEqual(result.reason, "known_conditions_satisfied_only")

    def test_independent_state_gates(self):
        for changed in ({"enabled": False}, {"readiness_248": False},
                        {"frame_state_1f8": 1}, {"frame_id_1f0": 0},
                        {"busy_low_bit": True}):
            with self.subTest(changed=changed):
                self.assertFalse(self.evaluate(**changed).eligible)
        self.assertFalse(self.evaluate(self.candidate(state=0)).eligible)

    def test_value_distance_and_equal_position_gates(self):
        for record in (self.candidate(h=0), self.candidate(h=101),
                       self.candidate(h=14), self.candidate(x=5),
                       self.candidate(x=0, y=0)):
            with self.subTest(record=record):
                self.assertFalse(self.evaluate(record).eligible)

    def test_nonfinite_data_returns_unknown_not_native_false(self):
        result = self.evaluate(self.candidate(h=math.nan))
        self.assertIsNone(result.eligible)
        self.assertEqual(result.reason, "unresolved_nonfinite_native_behavior")

    def test_candidate_record_offsets_use_auxiliary_record_stride(self):
        data = bytearray(72)
        data[0x2D] = 1
        struct.pack_into("<ffff", data, 0x34, 10.0, 100.0, 1.0, 2.0)
        record = m.CandidateRecord.from_bytes(data)
        self.assertEqual(record, self.candidate(y=2))
        with self.assertRaises(ValueError):
            m.CandidateRecord.from_bytes(data[:-1])


if __name__ == "__main__":
    unittest.main()

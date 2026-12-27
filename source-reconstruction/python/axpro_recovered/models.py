"""Offline, evidence-bounded semantic reconstruction of AX Pro 1.5.0.

This is analyst-written Python, not recovered original source.  Request builders
produce inspectable data only.  No network, process memory, kernel, UI event or
authorization implementation is present.  Addresses below are static addresses
in the analyzed Tips image, SHA-256
60160c70cd62e52ebcbd04f5c17c0eec2b75405a58c21ce120a1c88e4a85f4af.
"""
from __future__ import annotations

from dataclasses import dataclass
from fractions import Fraction
import math
import struct
from types import MappingProxyType
from typing import Any, Mapping


AUTH_EVIDENCE = "stage2/auth-evidence.json; stage2/auth-reconstruction.md"
MENU_EVIDENCE = "stage3/menu-flag-map.json; stage3/auto-action-reconstruction.md"
COORDINATE_EVIDENCE = "stage4/minimap-coordinate-proof.json"
ACTION_EVIDENCE = "stage3/auto-action-evidence.json"


@dataclass(frozen=True)
class RequestSpec:
    """Fields observed at a suppressed native dispatcher boundary.

    ``headers=None`` means the auth-header helper was not reconstructed.  It
    does not mean the original request had no headers.  Supplied headers are
    caller assertions; request verb, final URL, signing/encryption, transport,
    response processing and completion ABI are outside this model.
    """

    path: str
    body: Mapping[str, Any]
    headers: Mapping[str, Any] | None
    native_address: int
    unresolved: tuple[str, ...]
    evidence: str = AUTH_EVIDENCE

    def __post_init__(self) -> None:
        object.__setattr__(self, "body", MappingProxyType(dict(self.body)))
        if self.headers is not None:
            object.__setattr__(self, "headers", MappingProxyType(dict(self.headers)))

    def as_document(self) -> dict[str, Any]:
        """An inspection document; not an executable HTTP request."""
        return {
            "path": self.path,
            "body": dict(self.body),
            "headers": None if self.headers is None else dict(self.headers),
            "native_address": hex(self.native_address),
            "unresolved": list(self.unresolved),
            "evidence": self.evidence,
        }


def _request(path: str, body: Mapping[str, Any], address: int,
             headers: Mapping[str, Any] | None,
             *additional_unknowns: str) -> RequestSpec:
    unknowns = ["final URL/HTTP verb/transport/signing/response handling",
                "completion ABI and complete caller chain"]
    if headers is None:
        unknowns.append("auth-header helper 0x100900dec")
    return RequestSpec(path, body, headers, address,
                       tuple(unknowns) + additional_unknowns)


def build_register(username: Any, password: Any, device_fingerprint: Any,
                   feature_code: Any, device_name: Any, device_model: Any,
                   os_version: Any, invite_code: Any, *, app_id: Any,
                   auth_headers: Mapping[str, Any] | None = None) -> RequestSpec:
    """0x1008fc0a0. app_id is required: mock-global value 0 was not recovered truth.

    Invite-code field flow is observed, but extra stack arguments/completion
    were incomplete in the original probe; this is not an ABI declaration.
    Evidence: stage2/auth-evidence.json, wrapper app/register.
    """
    return _request("app/register", dict(
        app_id=app_id, username=username, password=password,
        device_fingerprint=device_fingerprint, feature_code=feature_code,
        device_name=device_name, device_model=device_model,
        os_version=os_version, invite_code=invite_code),
        0x1008FC0A0, auth_headers, "app_id provenance must be supplied by caller",
        "registration extra stack arguments/completion are incomplete")


def build_login(username: Any, password: Any, device_fingerprint: Any,
                feature_code: Any, device_name: Any, device_model: Any,
                os_version: Any, *, app_id: Any,
                auth_headers: Mapping[str, Any] | None = None) -> RequestSpec:
    """0x100903844; body field flow from stage2/auth-evidence.json.

    Actual app_id and auth headers were not resolved; caller supplies app_id.
    """
    return _request("app/login", dict(
        app_id=app_id, username=username, password=password,
        device_fingerprint=device_fingerprint, feature_code=feature_code,
        device_name=device_name, device_model=device_model, os_version=os_version),
        0x100903844, auth_headers, "app_id provenance must be supplied by caller")


def build_activate(card_code: Any, feature_code: Any, *,
                   auth_headers: Mapping[str, Any] | None = None) -> RequestSpec:
    """0x100906d3c: arg0 -> card_code, arg1 -> feature_code; headers unresolved.

    Evidence: stage2/auth-evidence.json.  No activation result is computed.
    """
    return _request("app/activate", dict(card_code=card_code, feature_code=feature_code),
                    0x100906D3C, auth_headers)


def build_recharge(card_code: Any, device_fingerprint: Any, *,
                   auth_headers: Mapping[str, Any] | None = None) -> RequestSpec:
    """0x1009083f0: observed two-field body; auth helper remains unresolved.

    Evidence: stage2/auth-evidence.json, app/recharge wrapper.
    """
    return _request("app/recharge", dict(card_code=card_code,
                    device_fingerprint=device_fingerprint), 0x1009083F0, auth_headers)


def build_refresh(refresh_token: Any, operation_id: Any,
                  device_id: Any) -> RequestSpec:
    """0x10090a3cc: body arg0/arg1, direct X-Device-ID header from arg2.

    Evidence: stage2/auth-evidence.json. Dispatcher-added fields remain unknown.
    """
    return _request("app/token/refresh", dict(refresh_token=refresh_token,
                    operation_id=operation_id), 0x10090A3CC,
                    {"X-Device-ID": device_id}, "dispatcher-added headers unknown")


def build_unbind(device_fingerprint: Any, *,
                 auth_headers: Mapping[str, Any] | None = None) -> RequestSpec:
    """0x10090cf90; stage2/auth-evidence.json. Auth header helper unresolved."""
    return _request("app/device/unbind", {"device_fingerprint": device_fingerprint},
                    0x10090CF90, auth_headers)


def build_device_report(device_fingerprint: Any, device_name: Any,
                        device_model: Any, os_version: Any, *,
                        auth_headers: Mapping[str, Any] | None = None) -> RequestSpec:
    """0x10090e56c: four argument markers traced to this body, no transmission.

    Evidence: stage2/auth-device-report-probe.json and auth-evidence.json.
    Device fingerprint generation and auth header semantics remain unknown.
    """
    return _request("app/device/report", dict(device_fingerprint=device_fingerprint,
                    device_name=device_name, device_model=device_model,
                    os_version=os_version), 0x10090E56C, auth_headers,
                    "device fingerprint generation")


def build_launch_authorize(card_code: Any, device_id: Any, challenge: Any,
                           build: Any, version: Any, token: Any, *,
                           resource_id: Any) -> RequestSpec:
    """0x100910ed0; body/header flow from stage2/auth-evidence.json.

    matrix_protocol=1 was directly observed. resource_id is caller-supplied:
    its derivation and any build binding are not reconstructed. This function
    does not verify or produce an authorization proof.
    """
    return _request("app/launch/authorize", dict(card_code=card_code,
                    challenge=challenge, build=build, version=version,
                    resource_id=resource_id, matrix_protocol=1), 0x100910ED0,
                    {"X-Device-ID": device_id, "X-Token": token},
                    "resource_id derivation/build binding", "launch proof acceptance")


# These are static data locations in AX Pro, not live pointers or game offsets.
# Source: setter 0x101694710 and consumers in stage3/menu-flag-map.json.
MENU_BOOL_ADDRESSES: Mapping[str, int] = MappingProxyType({
    "draw": 0x1020F894C,
    "hp": 0x1020F894D,
    "back": 0x1020F894E,
    "line": 0x1020F894F,
    "box": 0x1020F8950,
    "bigmapimage": 0x1020F8951,
    "monster": 0x1020F8952,
    "soldier": 0x1020F8953,
    "skill": 0x1020F8954,
    "shiye.hero": 0x1020F8956,
    "shiye.soldier": 0x1020F8957,
    "minimap.enemyvision": 0x1020F8958,
    "auto.kill": 0x1020F8959,
})


@dataclass(frozen=True)
class MenuUpdate:
    key: str
    enabled: bool
    static_data_address: int
    updated_settings: Mapping[str, Any]
    evidence: str = MENU_EVIDENCE


def set_bool_option(settings: Mapping[str, Any], key: str, enabled: bool) -> MenuUpdate:
    """Offline model of 0x101694710 option application, no memory or disk writes.

    Maps the 13 confirmed keys; native behavior for unknown keys was not
    reconstructed, so this analysis API rejects them instead of inventing it.
    Persistence path and individual vision-state meanings remain unresolved.
    Evidence: stage3/menu-flag-map.json; stage3/auto-action-reconstruction.md.
    """
    address = MENU_BOOL_ADDRESSES[key]
    if type(enabled) is not bool:
        raise TypeError("analysis API requires an explicit bool")
    result = dict(settings)
    result[key] = enabled
    return MenuUpdate(key, enabled, address, MappingProxyType(result))


@dataclass(frozen=True)
class FixedClickCoordinates:
    """Saved point data only; there is no action/event dispatch implementation.

    Source: mjfuey2a::qt6b2xn7mj:, call at 0x1016e1794 to helper
    0x10141946c.  Native orientation transforms, bounds/invalid-coordinate
    behavior and persistence path are unresolved. Values are not clamped here.
    Evidence: stage3/action-helper-index.json and auto-action-reconstruction.md.
    """

    x: float
    y: float

    def as_settings(self) -> dict[str, Any]:
        """The three observed configuration keys; no serialization is implied."""
        return {"click_coord_x": self.x, "click_coord_y": self.y,
                "click_coord_space": "fixed"}


def _f32(value: float) -> float:
    """Round arithmetic to binary32; helper for finite synthetic model inputs."""
    try:
        return struct.unpack("<f", struct.pack("<f", value))[0]
    except OverflowError:
        return math.copysign(math.inf, value)


def _fma32(a: float, b: float, c: float) -> float:
    """Binary32 fused multiply-add for finite operands, round-to-nearest/even.

    Native arithmetic uses FMADD. Exact rationals avoid representing it as a
    rounded multiply followed by a rounded add. Signed-zero and FPCR alternate
    rounding/flush-to-zero modes are outside this offline model.
    """
    exact = Fraction(a) * Fraction(b) + Fraction(c)
    if exact == 0:
        return 0.0
    negative = exact < 0
    magnitude = abs(exact)
    overflow_boundary = Fraction((1 << 25) - 1) * (1 << 103)
    if magnitude >= overflow_boundary:
        return -math.inf if negative else math.inf
    approximate = _f32(float(magnitude))
    bits = struct.unpack("<I", struct.pack("<f", approximate))[0]
    choices = []
    for candidate_bits in (max(0, bits - 1), bits, bits + 1):
        if candidate_bits >= 0x7F800000:
            continue
        candidate = struct.unpack("<f", struct.pack("<I", candidate_bits))[0]
        choices.append((abs(Fraction(candidate) - magnitude), candidate_bits & 1,
                        candidate))
    rounded = min(choices)[2]
    return -rounded if negative else rounded


def minimap_transform(horizontal_offset: float, size: float,
                      coordinate_x: float, coordinate_y: float,
                      frame_direction: float) -> tuple[float, float]:
    """Arithmetic slice of 0x1014b3d68, instructions 0x1014b4308..434c.

    Evidence: stage4/minimap-coordinate-proof.json, three synthetic native
    probes. The caller must already have satisfied the native view/frame
    pointer and marker consistency checks. This function models only finite
    arithmetic with ordinary rounding; it does not implement those pointer
    guards, infer the meaning of frame+0x50, or perform 3D screen projection.
    """
    values = tuple(_f32(float(x)) for x in (
        horizontal_offset, size, coordinate_x, coordinate_y, frame_direction))
    if not all(math.isfinite(x) for x in values):
        raise ValueError("non-finite native arithmetic/control flow is unresolved")
    offset, size32, x, y, direction = values
    half = _f32(size32 * 0.5)
    scale_x = _f32(half / _f32(55.400001525878906))
    scale_y = _f32(half / _f32(-55.150001525878906))
    sign = 1.0 if direction > 0 else -1.0
    return (_fma32(_f32(x * sign), scale_x, _f32(offset + half)),
            _fma32(_f32(sign * y), scale_y, half))


@dataclass(frozen=True)
class CandidateRecord:
    """Recovered fields in a 72-byte *auxiliary-program* candidate record.

    These are not established offsets in a game entity. H/M names suggest
    current/max health; original names, source pointer chain and units remain
    unresolved. Evidence: stage3/auto-action-evidence.json.
    """

    state_2d: int
    h_34: float
    m_38: float
    x_3c: float
    y_40: float

    @classmethod
    def from_bytes(cls, data: bytes) -> CandidateRecord:
        """Decode only the evidenced fields; native record stride is 72."""
        if len(data) != 72:
            raise ValueError("an analysis candidate record must be exactly 72 bytes")
        return cls(data[0x2D], *struct.unpack_from("<ffff", data, 0x34))


@dataclass(frozen=True)
class ConditionResult:
    """Pure analysis outcome, never a dispatch instruction or authorization."""

    eligible: bool | None
    reason: str
    estimated_value: float | None = None
    distance_squared: float | None = None
    evidence: str = ACTION_EVIDENCE


def evaluate_auto_action_conditions(record: CandidateRecord, *, enabled: bool,
                                    readiness_248: bool, frame_state_1f8: int,
                                    frame_id_1f0: int, local_x: float,
                                    local_y: float, busy_low_bit: bool) -> ConditionResult:
    """Pure known-condition model of 0x1014567b0..0x101456b9c.

    Evidence: stage3/auto-action-reconstruction.md and annotated disassembly.
    Unknown readiness/state/id meanings are deliberately named by offset.
    Busy state is caller-supplied: atomic exchange, coordinate lookup, queue,
    delayed reset and touch dispatch are not implemented. Non-finite inputs
    return unresolved rather than pretending native NaN/FPCR paths are known.
    """
    if not enabled or not readiness_248:
        return ConditionResult(False, "disabled_or_readiness_false")
    if frame_state_1f8 != 0 or frame_id_1f0 != 80108 or record.state_2d != 1:
        return ConditionResult(False, "known_state_gate_not_satisfied")
    h, maximum, x, y, sx, sy = map(_f32, (
        record.h_34, record.m_38, record.x_3c, record.y_40, local_x, local_y))
    if not all(math.isfinite(v) for v in (h, maximum, x, y, sx, sy)):
        return ConditionResult(None, "unresolved_nonfinite_native_behavior")
    if not (h > 0 and maximum >= h):
        return ConditionResult(False, "known_value_gate_not_satisfied")
    if x == sx and y == sy:
        return ConditionResult(False, "equal_position_skipped")
    estimate = _f32(_f32(maximum - h) * _f32(0.15000000596046448))
    dx, dy = _f32(sx - x), _f32(sy - y)
    if not all(math.isfinite(v) for v in (estimate, dx, dy)):
        return ConditionResult(None, "unresolved_arithmetic_overflow")
    dy_squared = _f32(dy * dy)
    if not math.isfinite(dy_squared):
        return ConditionResult(None, "unresolved_arithmetic_overflow")
    distance = _fma32(dx, dx, dy_squared)
    if not math.isfinite(distance):
        return ConditionResult(None, "unresolved_arithmetic_overflow")
    if not (estimate >= h and distance < _f32(22.159685134887695)):
        return ConditionResult(False, "known_value_or_distance_gate_not_satisfied",
                               estimate, distance)
    if busy_low_bit:
        return ConditionResult(False, "busy_low_bit_set", estimate, distance)
    return ConditionResult(True, "known_conditions_satisfied_only", estimate, distance)

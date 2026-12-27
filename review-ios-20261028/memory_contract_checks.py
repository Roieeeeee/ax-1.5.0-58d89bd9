"""Pure arithmetic and source-reference checks, never opens a target process."""
from pathlib import Path
import json
import re

OUT = Path(__file__).resolve().parent
ROOT = OUT.parent / 'AXPro-iOS'
mapping = json.loads((ROOT / 'docs/symbols.example.json').read_text(encoding='utf-8'))
mask_address = int(mapping['kernelPointerMask'], 0)
pte = 0x0000000801234003
correct_mask = 0x0000FFFFFFFFC000
physical = 0x800004000
physical_base_value = 0x800000000
virtual_base_value = 0xFFFFFFF100000000
physical_base_address = int(mapping['physBaseSymbol'], 0)
virtual_base_address = int(mapping['virtBaseSymbol'], 0)
calls = []
for p in sorted((ROOT / 'AXPro').rglob('*.m')):
    for number, line in enumerate(p.read_text(encoding='utf-8').splitlines(), 1):
        if re.search(r'\[.*\bloadSymbolMapAtPath\s*:', line):
            calls.append({'path': p.relative_to(ROOT).as_posix(), 'line': number})
results = {
    'scope': 'Synthetic arithmetic using documented address semantics, not device execution',
    'symbol_map_loader_calls_in_app_implementations': calls,
    'mask_example': {
        'pte': hex(pte), 'symbol_address_used_as_mask': hex(mask_address),
        'observed_source_formula_result': hex(pte & mask_address),
        'physical_page_with_mask_value': hex(pte & correct_mask),
    },
    'fallback_example': {
        'physical_address': hex(physical), 'symbol_address_for_phys_base': hex(physical_base_address),
        'source_physical_ge_symbol_address': physical >= physical_base_address,
        'source_result': hex(virtual_base_address + physical - physical_base_address) if physical >= physical_base_address else '0x0',
        'result_if_symbol_contents_were_used': hex(virtual_base_value + physical - physical_base_value),
    },
    'ready_predicate_counterexample': {
        'sockets_open': True, 'task_nonzero': True, 'vm_map_nonzero': True,
        'kernel_magic_valid': True, 'layout_issues': ['invalid p_comm', 'unusable pmap'],
        'translation_usable': False, 'source_isReady': True, 'source_canReadUserAddresses': False,
        'meaning': 'isReady does not require issues.count == 0 or translation usable',
    },
}
assert results['mask_example']['observed_source_formula_result'] != results['mask_example']['physical_page_with_mask_value']
assert results['fallback_example']['source_result'] == '0x0'
assert not calls
(OUT / 'memory-contract-checks.json').write_text(json.dumps(results, indent=2) + '\n', encoding='utf-8')
print(json.dumps(results, indent=2))

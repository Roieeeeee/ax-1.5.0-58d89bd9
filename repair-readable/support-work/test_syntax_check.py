"""Regression tests for the synthetic SDK body checker, not runtime tests."""
from pathlib import Path
from syntax_check import check_sources
HERE = Path(__file__).resolve().parent

def main():
    good = check_sources(HERE/'body-fixture', [HERE/'generated'], result_path=HERE/'body-fixture-result.json')
    assert good['passed'] and good['source_files'] == 3
    assert good['missing_implementation_warning_count'] > 0
    bad = check_sources(HERE/'invalid-fixture', [HERE/'generated'], result_path=HERE/'invalid-fixture-result.json')
    assert not bad['passed'] and bad['syntax_failed'] == 1
    assert any('undefined_register_d0' in e for r in bad['files'] for e in r['errors'])
    empty = HERE/'empty-fixture'; empty.mkdir(exist_ok=True)
    absent = check_sources(empty, [HERE/'generated'], result_path=HERE/'empty-fixture-result.json')
    assert absent['empty_input'] and not absent['passed']
    print('copy/weak/FP/CGRect/class: pass; missing implementation: recorded; invalid body and empty input: rejected')

if __name__ == '__main__':
    main()

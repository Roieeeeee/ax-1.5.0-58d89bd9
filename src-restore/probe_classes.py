import json

meta = json.load(open('source-reconstruction/metadata/classes.json', encoding='utf8'))
lift = json.load(open('src-restore/lift-index.json', encoding='utf8'))
for want in ('Partial', 'Hq6nVt9mLs3rPc', 'Wg6nTp4rLs9cVm', 'kpkFDE6wOK', 'STPendingTouchAction'):
    c = next(x for x in meta if x['name'] == want)
    print('=' * 20, want, 'super=', c.get('superclass'), 'ivars=', len(c.get('ivars') or []))
    for m in c.get('instance_methods') or []:
        a = int(m['implementation'], 16)
        lm = lift.get(f'{a:#x}', {})
        sels = [s[1] for s in (lm.get('selectors') or [])][:6]
        print(f"  {m['selector']:45s} {a:#x} {m.get('encoding','')[:24]:26s} sels={sels}")

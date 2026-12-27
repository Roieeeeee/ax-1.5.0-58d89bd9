import json

p = 'source-reconstruction/metadata/classes.json'
d = json.load(open(p, encoding='utf8'))
print(type(d).__name__, len(d))
item = d[0] if isinstance(d, list) else next(iter(d.items()))
print(json.dumps(item, indent=1)[:1500])
print('--- key stats ---')
if isinstance(d, list):
    for c in d[:3]:
        print(c.get('name'), 'ivars', len(c.get('ivars') or []), 'props', len(c.get('properties') or []))
        for iv in (c.get('ivars') or [])[:5]:
            print('   ', iv)

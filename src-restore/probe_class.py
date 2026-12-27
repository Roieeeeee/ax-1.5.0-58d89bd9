"""Dump one ObjC class record and a couple of method records."""
import json

om = json.load(open('objc-map.json', encoding='utf8'))
c = om['classes'][0]
print('class keys:', list(c.keys()))
print(json.dumps({k: v for k, v in c.items() if k not in ('instance_methods', 'class_methods')}, indent=1)[:2000])
im = c['instance_methods'][:2]
print('method keys:', list(im[0].keys()))
print(json.dumps(im, indent=1)[:1200])
print('classes:', [x['name'] for x in om['classes']])
print('--- ui-method-index sample ---')
ui = json.load(open('stage2/ui-method-index.json', encoding='utf8'))
for r in ui[:2]:
    print({k: (v if k != 'calls' else len(v)) for k, v in r.items()})

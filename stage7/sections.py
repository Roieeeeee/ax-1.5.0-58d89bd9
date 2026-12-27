import json
from pathlib import Path
R = Path(__file__).resolve().parents[1]
J = json.loads((R / 'static-triage.json').read_text(encoding='utf8'))
for s in J['sections']:
    print('%-16s %-20s %12s size %10x off %d' % (s['segment'], s['section'], s['address'], int(s['size']), s['offset']))

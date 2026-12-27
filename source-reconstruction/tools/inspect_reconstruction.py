"""Search the exported metadata without loading or executing the application."""
from pathlib import Path
import argparse, csv, json

ROOT=Path(__file__).resolve().parents[1]

def main():
 p=argparse.ArgumentParser(description=__doc__)
 g=p.add_mutually_exclusive_group()
 g.add_argument('--class-name')
 g.add_argument('--address',type=lambda s:int(s,0))
 g.add_argument('--selector')
 a=p.parse_args()
 classes=json.loads((ROOT/'metadata/classes.json').read_text(encoding='utf8'))
 categories=json.loads((ROOT/'metadata/categories.json').read_text(encoding='utf8'))
 if a.class_name:
  result=[c for c in classes if c['name']==a.class_name]
 elif a.selector:
  result=[]
  for c in classes+categories:
   for key in ('instance_methods','class_methods'):
    for m in c[key]:
     if a.selector in m['selector']:result.append({'owner':c['name'],'kind':key,**m})
 elif a.address is not None:
  result=[]
  with (ROOT/'metadata/functions.csv').open(encoding='utf8',newline='') as f:
   for row in csv.DictReader(f):
    if int(row['address'],16)<=a.address<int(row['next_start_or_text_end'],16):result.append(row)
 else:result=json.loads((ROOT/'metadata/coverage.json').read_text(encoding='utf8'))
 print(json.dumps(result,ensure_ascii=False,indent=2))

if __name__=='__main__':main()

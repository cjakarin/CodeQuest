from pathlib import Path
from hashlib import sha256
from zipfile import ZipFile, ZIP_DEFLATED
files=[Path(x) for x in '.gitignore .gitattributes revision.json HOME.md COMPLEXITY.md QA-Revision.md first-test.mjs worlds-test.mjs curriculum-test.mjs cost.js cost-test.mjs costs.json astcost.py profile_cost.py edition.js server.js mastery.js judge.js first-previous.json check.mjs package.json package-lock.json compose.yaml home.Dockerfile .dockerignore home-worker.py runner.py course.json previous.json archive.json course.py readable.py build.py capture.py pack.py'.split()]
if not Path('HOME.md').exists(): files[files.index(Path('HOME.md'))]=Path('README.md')
files += sorted(Path('forge').glob('*.py'))+[Path('forge')/x for x in ['route.json','baseline.json','revision-search.json','revision-plan.md','first-search.json','first-plan.md','first-novelty-report.md','prior.json','search.json','design.md','novelty-report.md','qa.json']]
for folder in ['public','slides','quest']:
 files+=sorted(p for p in Path(folder).rglob('*') if p.is_file() and not p.name.startswith('.') and '__pycache__' not in p.parts)
assert len(files)==len(set(files))
files=[p for p in files if str(p)!="public/classroom-ui.js"]
if __name__=="__main__":
 for label,items in [('Alpha',files),('World01-Slides',[p for p in files if p.stem in {'first','z011','z012','z013'} and p.suffix in ('.typ','.pdf')]),('Alpha-Slides',[p for p in files if p.suffix in ('.typ','.pdf') and not p.stem.startswith('u')])]:
  dst=Path('../CodeQuest-'+label+'.zip')
  with ZipFile(dst,'w',ZIP_DEFLATED) as z:
   for p in items:
    assert 'sqlite' not in str(p) and not p.is_symlink()
    z.write(p,dst.stem+'/'+str(p))
  with ZipFile(dst) as z:assert z.testzip() is None
  dst.with_suffix('.sha256').write_text(sha256(dst.read_bytes()).hexdigest()+'  '+dst.name+'\n')
  print(dst,dst.stat().st_size)

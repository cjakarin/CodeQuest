from pathlib import Path
from hashlib import sha256
from zipfile import ZipFile, ZIP_DEFLATED
from pack import files

for label in ('Home','Classroom'):
    school = label == 'Classroom'
    dest = Path('../CodeQuest-Alpha-'+label+'.zip')
    contents = {str(p):p for p in files if not school or p.name != 'pack.py'}
    contents['README.md'] = contents.pop('HOME.md')
    if school:
        for name in ['classroom.js','public/classroom-ui.js','setup.mjs','classroom-test.mjs']:
            contents[name] = Path(name)
        contents['compose.yaml'] = Path('compose.classroom.yaml')
        contents['README.md'] = Path('CLASSROOM.md')
        del contents['curriculum-test.mjs']
        del contents['check.mjs']
    with ZipFile(dest,'w',ZIP_DEFLATED) as archive:
        for name,p in contents.items():
            assert not p.is_symlink() and 'sqlite' not in name and '.env' not in name
            target=dest.stem+'/'+name
            if school and name=='edition.js':
                archive.writestr(target,p.read_text().replace('|| "home"', '|| "classroom"'))
            elif school and name=='package.json':
                archive.writestr(target,p.read_text().replace('node check.mjs','node classroom-test.mjs'))
            else:
                archive.write(p,target)
            # writestr defaults to 0600 on Unix. All release members are public files.
            archive.getinfo(target).external_attr = 0o100644 << 16
    with ZipFile(dest) as archive:
        assert archive.testzip() is None
        for entry in archive.infolist():
            assert entry.external_attr >> 16 == 0o100644, entry.filename
        assert (dest.stem+'/classroom.js' in archive.namelist()) == school
    dest.with_suffix('.sha256').write_text(sha256(dest.read_bytes()).hexdigest()+'  '+dest.name+'\n')
    print(dest,dest.stat().st_size,flush=True)

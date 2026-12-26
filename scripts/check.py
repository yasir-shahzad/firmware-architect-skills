"""Repository smoke tests. Run only in a trusted checkout."""
import json
import re
import subprocess
import sys
import tempfile
from pathlib import Path

root = Path(__file__).resolve().parents[1]
def check(condition, label):
    if not condition:
        raise ValueError(label)

plugin = json.loads((root/'.claude-plugin/plugin.json').read_text())
check(plugin['name'] == 'firmware-architect', 'plugin name')
cases = json.loads((root/'tests/cases.json').read_text())
skills = sorted((root/'skills').glob('*/SKILL.md'))
check(len(skills) == len(cases) == 10, 'skill count')
check({p.parent.name for p in skills} == {c['skill'] for c in cases}, 'coverage')
for p in skills:
    front = p.read_text().split('---\n', 2)[1]
    fields = dict(line.split(': ', 1) for line in front.splitlines())
    check(fields['name'] == p.parent.name and len(json.loads(fields['description'])) > 30, p)
    check((p.parent/'references/guide.md').is_file(), p)
for p in root.rglob('*.md'):
    for link in re.findall(r'\]\(([^)]+)\)', p.read_text()):
        if not link.startswith(('https://', '#')):
            check((p.parent/link).is_file(), (p, link))
print('10 skills, guides, case coverage, manifest name and relative links OK', flush=True)
with tempfile.TemporaryDirectory() as tmp:
    for cc, standard, source in [('gcc','c11','transfer.c'),('g++','c++17','dispatch.cpp')]:
        for level in ['-O0','-O2']:
            exe = Path(tmp)/'demo'
            subprocess.run([cc,'-std='+standard,level,'-Wall','-Wextra','-Werror','-pedantic',
                            str(root/'examples'/source),'-o',str(exe)],check=True)
            subprocess.run([str(exe)],check=True,timeout=5)
            delta = subprocess.check_output([sys.executable,str(root/'scripts/sections.py'),str(exe),str(exe)],text=True)
            check(all(row.endswith(' 0') for row in delta.splitlines()[1:]), 'size delta')
            print(source, level, 'passed')

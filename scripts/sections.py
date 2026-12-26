"""Compare GNU size -A output for two trusted local ELF files."""
import argparse
import subprocess
from collections import Counter
from pathlib import Path

def sections(tool, path):
    table = Counter()
    output = subprocess.check_output([tool, '-A', '-d', str(path.resolve())], text=True)
    for line in output.splitlines():
        fields = line.split()
        if len(fields) == 3 and fields[0].startswith('.') and fields[1].isdigit():
            table[fields[0]] += int(fields[1])
    if not table:
        raise ValueError('No dot-prefixed sections found')
    return table

if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('before', type=Path)
    parser.add_argument('after', type=Path)
    parser.add_argument('--size', default='size')
    args = parser.parse_args()
    a, b = [sections(args.size, p) for p in (args.before, args.after)]
    print('section before after delta_bytes')
    for key in sorted(set(a) | set(b)):
        print(key, a[key], b[key], b[key]-a[key])

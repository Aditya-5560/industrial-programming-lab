#!/usr/bin/env python3
"""
Antigravity Daily Program Organizer & Validator
Repository: industrial-programming-lab (https://github.com/Aditya-5560/industrial-programming-lab)
"""

import os
import re
import sys
import json
import shutil
import hashlib
import subprocess

REPO_ROOT = os.path.abspath(os.path.join(os.path.dirname(__file__), '..'))
INBOX = os.path.join(REPO_ROOT, 'daily-inbox')
PROGRESS_FILE = os.path.join(REPO_ROOT, 'PROGRESS.md')

COMPARTMENTS = [
    '01-logic-building',
    '02-arrays-and-matrices',
    '03-strings',
    '04-bit-manipulation',
    '05-memory-management',
    '06-structures-and-generic-programming',
    '07-recursion',
    '08-data-structure-implementation',
    '09-searching-and-sorting',
    '10-core-java',
    '11-java-collections',
    '12-file-and-system-programming',
    '13-network-programming',
    '14-multithreading',
    '15-object-oriented-design',
    '16-design-patterns-and-lld'
]

ORGANIZATION_PLAN = [
    # Go Programs (Module 01 - Logic Building: 2D Grids and 1D Patterns)
    ('Assignment21-1.go', '01-logic-building/go/01-pattern-grid-asterisks.go'),
    ('Assignment21-2.go', '01-logic-building/go/02-pattern-grid-ascending-column-numbers.go'),
    ('Assignment21-3.go', '01-logic-building/go/03-pattern-grid-descending-column-numbers.go'),
    ('Assignment21-4.go', '01-logic-building/go/04-pattern-grid-alternating-columns-symbols.go'),
    ('Assignment21-5.go', '01-logic-building/go/05-pattern-grid-constant-row-numbers.go'),
    ('Assignment22-1.go', '01-logic-building/go/06-pattern-linear-alphabet-sequence.go'),
    ('Assignment22-2.go', '01-logic-building/go/07-pattern-interleaved-reverse-number-hash.go'),
    ('Assignment22-3.go', '01-logic-building/go/08-pattern-interleaved-number-asterisk.go'),
    ('Assignment22-4.go', '01-logic-building/go/09-pattern-triple-interleaved-hash-number-asterisk.go'),
    ('Assignment22-5.go', '01-logic-building/go/10-pattern-linear-even-stepping-sequence.go'),
]

FLAGGED_DUPLICATES = []

def sha256_of(path):
    with open(path, 'rb') as f:
        return hashlib.sha256(f.read()).hexdigest()

def audit_counts():
    counts = {}
    totals = {'c': 0, 'cpp': 0, 'java': 0, 'js': 0, 'go': 0, 'total': 0}
    for comp in COMPARTMENTS:
        comp_dir = os.path.join(REPO_ROOT, comp)
        c_cnt = 0
        cpp_cnt = 0
        java_cnt = 0
        js_cnt = 0
        go_cnt = 0
        if os.path.exists(comp_dir):
            for root, _, files in os.walk(comp_dir):
                for f in files:
                    if f.startswith('.'):
                        continue
                    if f.endswith('.c'):
                        c_cnt += 1
                    elif f.endswith('.cpp'):
                        cpp_cnt += 1
                    elif f.endswith('.java'):
                        java_cnt += 1
                    elif f.endswith('.js'):
                        js_cnt += 1
                    elif f.endswith('.go'):
                        go_cnt += 1
        comp_total = c_cnt + cpp_cnt + java_cnt + js_cnt + go_cnt
        counts[comp] = {
            'c': c_cnt,
            'cpp': cpp_cnt,
            'java': java_cnt,
            'js': js_cnt,
            'go': go_cnt,
            'total': comp_total
        }
        totals['c'] += c_cnt
        totals['cpp'] += cpp_cnt
        totals['java'] += java_cnt
        totals['js'] += js_cnt
        totals['go'] += go_cnt
        totals['total'] += comp_total
    return counts, totals

def check_syntax(path):
    if path.endswith('.c'):
        res = subprocess.run(['clang', '-fsyntax-only', path], capture_output=True, text=True)
        return res.returncode == 0, res.stderr.strip()
    elif path.endswith('.cpp'):
        res = subprocess.run(['clang++', '-fsyntax-only', path], capture_output=True, text=True)
        return res.returncode == 0, res.stderr.strip()
    elif path.endswith('.java'):
        res = subprocess.run(['javac', '-d', '/tmp', path], capture_output=True, text=True)
        return res.returncode == 0, res.stderr.strip()
    elif path.endswith('.js'):
        res = subprocess.run(['node', '--check', path], capture_output=True, text=True)
        return res.returncode == 0, res.stderr.strip()
    elif path.endswith('.go'):
        res = subprocess.run(['go', 'vet', path], capture_output=True, text=True)
        return res.returncode == 0, res.stderr.strip()
    return True, ''

def update_progress_md(counts, totals):
    with open(PROGRESS_FILE, 'r') as f:
        content = f.read()

    # Update summary table
    content = re.sub(
        r'\*\*Total Programs Completed\*\* \| \*\*\d+\*\*',
        f"**Total Programs Completed** | **{totals['total']}**",
        content
    )
    content = re.sub(
        r'\| \*\*Language Breakdown\*\* \|.*',
        f"| **Language Breakdown** | C: {totals['c']} \\| C++: {totals['cpp']} \\| Java: {totals['java']} \\| JavaScript: {totals['js']} \\| Go: {totals['go']} |",
        content
    )

    # Count active modules
    active_count = sum(1 for comp in COMPARTMENTS if counts[comp]['total'] > 0)
    content = re.sub(
        r'\*\*Modules Started\*\* \| \*\*\d+ / 16\*\*',
        f"**Modules Started** | **{active_count} / 16**",
        content
    )

    # Rebuild Module Breakdown table
    table_lines = [
        '| Compartment | C | C++ | Java | JavaScript | Go | Compartment Total |',
        '|---|---:|---:|---:|---:|---:|---:|'
    ]
    for comp in COMPARTMENTS:
        c = counts[comp]
        num = comp[:2]
        name = comp[3:].replace('-', ' ').title()
        table_lines.append(
            f"| {num}. {name} | {c['c']} | {c['cpp']} | {c['java']} | {c['js']} | {c['go']} | {c['total']} |"
        )
    table_lines.append(
        f"| **Overall Total** | **{totals['c']}** | **{totals['cpp']}** | **{totals['java']}** | **{totals['js']}** | **{totals['go']}** | **{totals['total']}** |"
    )
    new_table_str = '\n'.join(table_lines)

    # Replace old table in content
    # Find between "## Module Breakdown\n\n" and "\n\n---"
    pattern = r'(## Module Breakdown\n\n)\| Compartment \|.+?\| \*\*Overall Total\*\* \|.+?\|\n\n---'
    replacement = f"\\1{new_table_str}\n\n---"
    content = re.sub(pattern, replacement, content, flags=re.DOTALL)

    with open(PROGRESS_FILE, 'w') as f:
        f.write(content)

def cmd_organize():
    print(f'Starting organization of {len(ORGANIZATION_PLAN)} verified programs...')
    all_ok = True
    results = []

    for src_name, dst_rel in ORGANIZATION_PLAN:
        src_path = os.path.join(INBOX, src_name)
        dst_path = os.path.join(REPO_ROOT, dst_rel)

        if not os.path.exists(src_path):
            print(f'FAIL: Source missing: {src_name}')
            all_ok = False
            continue

        src_hash = sha256_of(src_path)
        os.makedirs(os.path.dirname(dst_path), exist_ok=True)
        shutil.copy2(src_path, dst_path)
        dst_hash = sha256_of(dst_path)

        if src_hash != dst_hash:
            print(f'FAIL: Hash mismatch for {src_name}')
            all_ok = False
            continue

        ok, err = check_syntax(dst_path)
        status = 'COMPILES' if ok else 'FLAW/ERROR'
        results.append((src_name, dst_rel, status))
        os.remove(src_path)
        print(f'OK: {src_name} -> {dst_rel} [{status}]')

    if all_ok:
        counts, totals = audit_counts()
        update_progress_md(counts, totals)
        print('\nUpdated PROGRESS.md successfully.')
        print(f"Total Programs: {totals['total']} (C: {totals['c']}, C++: {totals['cpp']}, Java: {totals['java']}, JS: {totals['js']}, Go: {totals['go']})")
    else:
        print('\nOrganization completed with errors!')

def cmd_audit():
    counts, totals = audit_counts()
    print('| Compartment | C | C++ | Java | JavaScript | Go | Compartment Total |')
    print('|---|---:|---:|---:|---:|---:|---:|')
    for comp in COMPARTMENTS:
        c = counts[comp]
        name = comp[3:].replace('-', ' ').title()
        print(f"| {comp[:2]}. {name} | {c['c']} | {c['cpp']} | {c['java']} | {c['js']} | {c['go']} | {c['total']} |")
    print(f"| **Overall Total** | **{totals['c']}** | **{totals['cpp']}** | **{totals['java']}** | **{totals['js']}** | **{totals['go']}** | **{totals['total']}** |")
    print(f"\nSummary: C: {totals['c']} | C++: {totals['cpp']} | Java: {totals['java']} | JavaScript: {totals['js']} | Go: {totals['go']} (Total: {totals['total']})")

def cmd_status():
    if not os.path.exists(INBOX):
        print('daily-inbox does not exist.')
        return
    files = sorted([f for f in os.listdir(INBOX) if not f.startswith('.') and os.path.isfile(os.path.join(INBOX, f))])
    print(f'Inbox files ({len(files)}):')
    for f in files:
        p = os.path.join(INBOX, f)
        print(f'  {f} ({os.path.getsize(p)} bytes)')

def cmd_inspect():
    if not os.path.exists(INBOX):
        print('daily-inbox does not exist.')
        return
    files = sorted([f for f in os.listdir(INBOX) if not f.startswith('.') and os.path.isfile(os.path.join(INBOX, f))])
    for f in files:
        p = os.path.join(INBOX, f)
        ok, err = check_syntax(p)
        err_msg = err.splitlines()[-1] if err else 'unknown'
        status = 'OK' if ok else f'ERROR: {err_msg}'
        print(f'=== {f} ({status}) ===')
        with open(p, 'r', errors='ignore') as fp:
            for line in fp:
                print('  ' + line.rstrip('\n'))
        print()

if __name__ == '__main__':
    cmd = sys.argv[1] if len(sys.argv) > 1 else 'status'
    if cmd == 'audit':
        cmd_audit()
    elif cmd == 'status':
        cmd_status()
    elif cmd == 'inspect':
        cmd_inspect()
    elif cmd == 'organize':
        cmd_organize()
    else:
        print(f'Unknown command: {cmd}')

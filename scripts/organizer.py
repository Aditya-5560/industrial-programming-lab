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
    # C Programs (Module 01 - Logic Building: 2D Grids and Matrix Patterns)
    ('Assignment17-1.c', '01-logic-building/c/198-pattern-grid-cyclic-digits-one-to-nine.c'),
    ('Assignment17-2.c', '01-logic-building/c/199-pattern-grid-alternating-even-odd-rows.c'),
    ('Assignment17-3.c', '01-logic-building/c/200-pattern-grid-alternating-alphabet-numeric-rows.c'),
    ('Assignment17-4.c', '01-logic-building/c/201-pattern-grid-alternating-positive-negative-rows.c'),
    ('Assignment17-5.c', '01-logic-building/c/202-pattern-grid-row-offset-sequential-numbers.c'),
    ('Assignment18-1.c', '01-logic-building/c/203-pattern-matrix-lower-triangular-symbol-partition.c'),
    ('Assignment18-2.c', '01-logic-building/c/204-pattern-matrix-anti-diagonal-triangular-partition.c'),
    ('Assignment18-4.c', '01-logic-building/c/205-pattern-matrix-border-perimeter-frame-symbol.c'),
    ('Assignment18-5.c', '01-logic-building/c/206-pattern-matrix-border-perimeter-numbered-frame.c'),
    ('Assignment19-1.c', '01-logic-building/c/207-pattern-triangle-lower-half-pyramid.c'),
    ('Assignment19-2.c', '01-logic-building/c/208-pattern-triangle-inverted-half-pyramid.c'),
    ('Assignment19-4.c', '01-logic-building/c/209-pattern-matrix-border-frame-main-diagonal.c'),
    ('Assignment19-5.c', '01-logic-building/c/210-pattern-matrix-upper-triangular-indented-numbers.c'),
    ('Assignment20-1.c', '01-logic-building/c/211-pattern-matrix-anti-diagonal-single-symbol.c'),
    ('Assignment20-2.c', '01-logic-building/c/212-pattern-matrix-anti-diagonal-three-way-partition.c'),
    ('Assignment20-3.c', '01-logic-building/c/213-pattern-matrix-border-frame-anti-diagonal.c'),
    ('Assignment20-4.c', '01-logic-building/c/214-pattern-matrix-border-anti-diagonal-three-way-interior.c'),
    ('Assignment20-5.c', '01-logic-building/c/215-pattern-matrix-border-frame-diagonal-numbers.c'),
]

FLAGGED_DUPLICATES = [
    ('Assignment18-3.c', '01-logic-building/c/168-pattern-matrix-diagonal-symbol.c', 'Exact functional duplicate of main diagonal symbol with identical control flow and symbols ($ on diagonal, * elsewhere)'),
    ('Assignment19-3.c', '01-logic-building/c/171-pattern-matrix-triangular-three-way-partition.c', 'Exact functional duplicate of 3-way triangular partition (diagonal, upper triangle, lower triangle)'),
]

def sha256_of(path):
    with open(path, 'rb') as f:
        return hashlib.sha256(f.read()).hexdigest()

def audit_counts():
    counts = {}
    totals = {'c': 0, 'cpp': 0, 'java': 0, 'js': 0, 'total': 0}
    for comp in COMPARTMENTS:
        comp_dir = os.path.join(REPO_ROOT, comp)
        c_cnt = 0
        cpp_cnt = 0
        java_cnt = 0
        js_cnt = 0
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
        comp_total = c_cnt + cpp_cnt + java_cnt + js_cnt
        counts[comp] = {
            'c': c_cnt,
            'cpp': cpp_cnt,
            'java': java_cnt,
            'js': js_cnt,
            'total': comp_total
        }
        totals['c'] += c_cnt
        totals['cpp'] += cpp_cnt
        totals['java'] += java_cnt
        totals['js'] += js_cnt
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
        r'\| \*\*Language Breakdown\*\* \| C: \d+ \\\| C\+\+: \d+ \\\| Java: \d+ \\\| JavaScript: \d+ \|',
        f"| **Language Breakdown** | C: {totals['c']} \\| C++: {totals['cpp']} \\| Java: {totals['java']} \\| JavaScript: {totals['js']} |",
        content
    )

    # Count active modules
    active_count = sum(1 for comp in COMPARTMENTS if counts[comp]['total'] > 0)
    content = re.sub(
        r'\*\*Modules Started\*\* \| \*\*\d+ / 16\*\*',
        f"**Modules Started** | **{active_count} / 16**",
        content
    )

    # Update Module Breakdown table rows
    for comp in COMPARTMENTS:
        c = counts[comp]
        num = comp[:2]
        pattern = rf'\| {num}\.\s+([^|]+)\s+\|\s+\d+\s+\|\s+\d+\s+\|\s+\d+\s+\|\s+\d+\s+\|\s+\d+\s+\|'
        m = re.search(pattern, content)
        if m:
            comp_name = m.group(1).strip()
            new_row = f"| {num}. {comp_name} | {c['c']} | {c['cpp']} | {c['java']} | {c['js']} | {c['total']} |"
            content = content[:m.start()] + new_row + content[m.end():]

    # Update Overall Total row
    content = re.sub(
        r'\| \*\*Overall Total\*\* \| \*\*\d+\*\* \| \*\*\d+\*\* \| \*\*\d+\*\* \| \*\*\d+\*\* \| \*\*\d+\*\* \|',
        f"| **Overall Total** | **{totals['c']}** | **{totals['cpp']}** | **{totals['java']}** | **{totals['js']}** | **{totals['total']}** |",
        content
    )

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
        print(f"Total Programs: {totals['total']} (C: {totals['c']}, C++: {totals['cpp']}, Java: {totals['java']}, JS: {totals['js']})")
        print(f"\nRetained {len(FLAGGED_DUPLICATES)} flagged duplicate(s) in daily-inbox per Section 8:")
        for dup, orig, reason in FLAGGED_DUPLICATES:
            print(f"  - {dup} (matches {orig}: {reason})")
    else:
        print('\nOrganization completed with errors!')

def cmd_audit():
    counts, totals = audit_counts()
    print('| Compartment | C | C++ | Java | JavaScript | Compartment Total |')
    print('|---|---:|---:|---:|---:|---:|')
    for comp in COMPARTMENTS:
        c = counts[comp]
        name = comp[3:].replace('-', ' ').title()
        print(f"| {comp[:2]}. {name} | {c['c']} | {c['cpp']} | {c['java']} | {c['js']} | {c['total']} |")
    print(f"| **Overall Total** | **{totals['c']}** | **{totals['cpp']}** | **{totals['java']}** | **{totals['js']}** | **{totals['total']}** |")
    print(f"\nSummary: C: {totals['c']} | C++: {totals['cpp']} | Java: {totals['java']} | JavaScript: {totals['js']} (Total: {totals['total']})")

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

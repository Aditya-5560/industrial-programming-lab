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
    # C++ Programs (Module 01 - Logic Building)
    ('Assignment11-1.cpp', '01-logic-building/cpp/27-range-display-inclusive-sequence.cpp'),
    ('Assignment11-2.cpp', '01-logic-building/cpp/28-range-display-even-numbers.cpp'),
    ('Assignment11-3.cpp', '01-logic-building/cpp/29-range-summation-accumulator.cpp'),
    ('Assignment11-4.cpp', '01-logic-building/cpp/30-range-summation-even-numbers.cpp'),
    ('Assignment11-5.cpp', '01-logic-building/cpp/31-range-display-reverse-order.cpp'),

    # C Programs (Module 01 - Logic Building)
    ('Assignment12-2.c', '01-logic-building/c/178-check-digit-zero-presence.c'),
    ('Assignment12-3.c', '01-logic-building/c/179-count-digit-two-frequency.c'),
    ('Assignment12-5.c', '01-logic-building/c/180-count-digits-less-than-six.c'),
    ('Assignment13-1.c', '01-logic-building/c/181-count-even-digits-frequency.c'),
    ('Assignment13-2.c', '01-logic-building/c/182-count-odd-digits-frequency.c'),
    ('Assignment13-3.c', '01-logic-building/c/183-count-digits-in-range-three-to-seven.c'),
    ('Assignment13-4.c', '01-logic-building/c/184-multiplication-of-all-digits.c'),
    ('Assignment13-5.c', '01-logic-building/c/185-difference-summation-even-odd-digits.c'),
    ('Assignment14-1.c', '01-logic-building/c/186-multiplication-of-all-factors.c'),
    ('Assignment14-2.c', '01-logic-building/c/187-display-factors-decreasing-order.c'),
    ('Assignment14-3.c', '01-logic-building/c/188-display-non-factors.c'),
    ('Assignment14-4.c', '01-logic-building/c/189-summation-of-non-factors.c'),
    ('Assignment14-5.c', '01-logic-building/c/190-difference-summation-factors-and-non-factors.c'),
    ('Assignment15-2.c', '01-logic-building/c/191-check-number-greater-than-hundred.c'),
    ('Assignment15-3.c', '01-logic-building/c/192-check-two-numbers-equality.c'),
    ('Assignment15-4.c', '01-logic-building/c/193-multiply-three-numbers-non-zero-filter.c'),
    ('Assignment15-5.c', '01-logic-building/c/194-calculate-marks-percentage.c'),
    ('Assignment16-2.c', '01-logic-building/c/195-pattern-grid-alternating-case-alphabet.c'),
    ('Assignment16-4.c', '01-logic-building/c/196-pattern-grid-reverse-row-numbers.c'),
    ('Assignment16-5.c', '01-logic-building/c/197-pattern-grid-continuous-linear-numbers.c'),
]

FLAGGED_DUPLICATES = [
    ('Assignment12-1.c', '01-logic-building/c/85-display-digits-negative-input-filter.c', 'Identical digit extraction while loop with negative filter printing iNo % 10'),
    ('Assignment12-4.c', 'Assignment12-3.c', 'Exact functional duplicate of digit counting loop, only differing by comparing digit 4 vs 2'),
    ('Assignment15-1.c', '03-strings/c/09-string-input-scanf-space-delimiter.c', 'Identical single-word string input via scanf and printf display'),
    ('Assignment16-1.c', '01-logic-building/c/167-pattern-grid-column-incrementing-characters.c', 'Identical nested loops printing A B C D across all rows'),
    ('Assignment16-3.c', '01-logic-building/c/166-pattern-grid-row-incrementing-characters.c', 'Identical nested loops printing A A A A, B B B B, C C C C across rows'),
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

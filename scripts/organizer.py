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
    # C Programs (Module 08 - Data Structure Implementation: Singly & Doubly Linked Lists)
    ('Program471.c', '08-data-structure-implementation/c/01-singly-ll-node-struct-sizeof-unpacked.c'),
    ('Program472.c', '08-data-structure-implementation/c/02-singly-ll-node-struct-pragma-pack.c'),
    ('Program473.c', '08-data-structure-implementation/c/03-singly-ll-static-three-node-linking.c'),
    ('Program474.c', '08-data-structure-implementation/c/04-singly-ll-static-nodes-direct-display.c'),
    ('Program475.c', '08-data-structure-implementation/c/05-singly-ll-head-pointer-chain-display.c'),
    ('Program476.c', '08-data-structure-implementation/c/06-singly-ll-temp-pointer-chain-display.c'),
    ('Program477.c', '08-data-structure-implementation/c/07-singly-ll-unrolled-temp-pointer-traversal.c'),
    ('Program478.c', '08-data-structure-implementation/c/08-singly-ll-while-loop-traversal.c'),
    ('Program479.c', '08-data-structure-implementation/c/09-singly-ll-while-loop-node-count.c'),
    ('Program480.c', '08-data-structure-implementation/c/10-singly-ll-node-single-double-pointers.c'),
    ('Program481.c', '08-data-structure-implementation/c/11-singly-ll-external-typedef-declarations.c'),
    ('Program482.c', '08-data-structure-implementation/c/12-singly-ll-external-typedef-pointer-aliases.c'),
    ('Program483.c', '08-data-structure-implementation/c/13-singly-ll-inline-typedef-pointer-aliases.c'),
    ('Program484.c', '08-data-structure-implementation/c/14-singly-ll-dynamic-node-struct-malloc.c'),
    ('Program485.c', '08-data-structure-implementation/c/15-singly-ll-dynamic-node-typedef-malloc.c'),
    ('Program486.c', '08-data-structure-implementation/c/16-singly-ll-insert-function-stubs.c'),
    ('Program487.c', '08-data-structure-implementation/c/17-singly-ll-insert-display-stubs.c'),
    ('Program488.c', '08-data-structure-implementation/c/18-singly-ll-insert-display-count-stubs.c'),
    ('Program489.c', '08-data-structure-implementation/c/19-singly-ll-insert-empty-list-case.c'),
    ('Program490.c', '08-data-structure-implementation/c/20-singly-ll-insert-first-complete.c'),
    ('Program491.c', '08-data-structure-implementation/c/21-singly-ll-display-newline-traversal.c'),
    ('Program492.c', '08-data-structure-implementation/c/22-singly-ll-display-arrow-formatting.c'),
    ('Program493.c', '08-data-structure-implementation/c/23-singly-ll-count-implementation.c'),
    ('Program494.c', '08-data-structure-implementation/c/24-singly-ll-insert-last-complete.c'),
    ('Program495.c', '08-data-structure-implementation/c/25-singly-ll-full-api-skeleton.c'),
    ('Program496.c', '08-data-structure-implementation/c/26-singly-ll-insert-first-display-count.c'),
    ('Program497.c', '08-data-structure-implementation/c/27-singly-ll-insert-last-traversal.c'),
    ('Program498.c', '08-data-structure-implementation/c/28-singly-ll-delete-first-implementation.c'),
    ('Program499.c', '08-data-structure-implementation/c/29-singly-ll-delete-last-implementation.c'),
    ('Program500.c', '08-data-structure-implementation/c/30-singly-ll-insert-at-position.c'),
    ('Program501.c', '08-data-structure-implementation/c/31-singly-ll-delete-at-position-complete.c'),
    ('Program502.c', '08-data-structure-implementation/c/32-doubly-ll-node-external-typedef.c'),
    ('Program503.c', '08-data-structure-implementation/c/33-doubly-ll-node-inline-typedef.c'),
    ('Program504.c', '08-data-structure-implementation/c/34-doubly-ll-full-api-skeleton.c'),
    ('Program505.c', '08-data-structure-implementation/c/35-doubly-ll-insert-first-implementation.c'),
    ('Program506.c', '08-data-structure-implementation/c/36-doubly-ll-display-tab-traversal.c'),
    ('Program507.c', '08-data-structure-implementation/c/37-doubly-ll-display-bidirectional-arrows.c'),
    ('Program508.c', '08-data-structure-implementation/c/38-doubly-ll-count-implementation.c'),
    ('Program509.c', '08-data-structure-implementation/c/39-doubly-ll-insert-last-implementation.c'),
    ('Program510.c', '08-data-structure-implementation/c/40-doubly-ll-delete-first-implementation.c'),
    ('Program511.c', '08-data-structure-implementation/c/41-doubly-ll-delete-last-implementation.c'),
    ('Program512.c', '08-data-structure-implementation/c/42-doubly-ll-insert-at-position.c'),
    ('Program513.c', '08-data-structure-implementation/c/43-doubly-ll-delete-at-position-complete.c'),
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

    for item in ORGANIZATION_PLAN:
        src_name = item[0]
        dst_rel = item[1]
        old_cls = item[2] if len(item) > 2 else None

        src_path = os.path.join(INBOX, src_name)
        dst_path = os.path.join(REPO_ROOT, dst_rel)

        if not os.path.exists(src_path):
            print(f'FAIL: Source missing: {src_name}')
            all_ok = False
            continue

        os.makedirs(os.path.dirname(dst_path), exist_ok=True)
        if old_cls:
            new_cls = os.path.splitext(os.path.basename(dst_rel))[0]
            with open(src_path, 'rb') as f:
                raw = f.read()
            pattern = b'class ' + old_cls.encode('utf-8')
            if pattern not in raw:
                print(f'FAIL: Class identifier "class {old_cls}" not found in {src_name}')
                all_ok = False
                continue
            updated = raw.replace(pattern, b'class ' + new_cls.encode('utf-8'), 1)
            with open(dst_path, 'wb') as f:
                f.write(updated)
            # Verify round-trip restoration matches original hash
            if hashlib.sha256(updated.replace(b'class ' + new_cls.encode('utf-8'), pattern, 1)).hexdigest() != hashlib.sha256(raw).hexdigest():
                print(f'FAIL: Verification hash mismatch for {src_name}')
                all_ok = False
                continue
        else:
            src_hash = sha256_of(src_path)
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
        rename_note = f' (class {old_cls} -> {os.path.splitext(os.path.basename(dst_rel))[0]})' if old_cls else ''
        print(f'OK: {src_name} -> {dst_rel}{rename_note} [{status}]')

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

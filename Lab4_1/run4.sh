#!/bin/bash
pause() { [ -z "$NOPAUSE" ] && { read -s; clear; }; echo; }
g() { gdb -q -batch ./demo2 -ex 'set trace-commands on' "$@"; }
[ -z "$NOPAUSE" ] && clear

echo '$ gcc -g demo2.c -o demo2'
gcc -g demo2.c -o demo2
echo '$ ls -l demo2'
ls -l demo2
pause

echo '$ gdb ./demo2'
g -ex 'break 22' -ex 'run'
pause

echo '$ gdb ./demo2'
g -ex 'break 22' -ex 'run' -ex 'info files' | head -n 42
pause

echo '$ gdb ./demo2'
g -ex 'break 22' -ex 'run' -ex 'print &data_global_var' -ex 'x/wx &data_global_var' -ex 'print text_string_literal' -ex 'x/s text_string_literal' -ex 'print &text_string_literal'
pause

echo '$ gdb ./demo2'
g -ex 'break 22' -ex 'run' -ex 'continue'
pause

echo '$ gdb ./demo2'
g -ex 'break 22' -ex 'run' -ex 'x/4xb &data_global_var'
pause

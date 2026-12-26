#!/usr/bin/env python

import sys

print("=== Command Quest ===")
print(f"Program name: {sys.argv[0]}")
count = 1
arg_len = len(sys.argv)
if (arg_len - 1 > 0):
    print(f"Arguments received: {arg_len - 1}")
    while (count < len(sys.argv)):
        print(f"Argument {count}: {sys.argv[count]}")
        count += 1
else:
    print("No arguments provided!")
print(f"Total arguments: {arg_len}")

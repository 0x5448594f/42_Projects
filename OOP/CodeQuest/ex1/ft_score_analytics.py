#!/usr/bin/env python

import sys


def get_arguments() -> list[int] | None:
    arguments: list[int] = []
    count = 1
    while (count < len(sys.argv)):
        try:
            val = int(sys.argv[count])
            arguments.append(val)
            count += 1
        except Exception:
            print(f"Invalid parameter: '{sys.argv[count]}'")
            count += 1
            continue
    if (len(arguments) == 0):
        print("No scores provided. Usage: ", end='')
        print("python3 ft_score_analytics.py <score1> <score2> ...")
        return None
    return arguments


print("=== Player Score Analytics ===")
args = get_arguments()
if (args is not None):
    print(f"Scores processed: {args}")
    print(f"Total players: {len(args)}")
    print(f"Total score: {sum(args)}")
    print(f"Average score: {sum(args) / len(args)}")
    print(f"High score: {max(args)}")
    print(f"Low score: {min(args)}")
    print(f"Score range: {max(args) - min(args)}")

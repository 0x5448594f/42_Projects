#!/usr/bin/env python

import random


def capitalize(lst: list[str]) -> list[str]:
    new_lst: list[str] = []
    for name in lst:
        new_lst.append(name.capitalize())
    return new_lst


def only_capitalized(lst: list[str]) -> list[str]:
    new_lst: list[str] = []
    for name in lst:
        if (name == name.capitalize()):
            new_lst.append(name)
    return new_lst


def get_score_higher_that_average(
    av: int,
    dc: dict[str, int]
) -> dict[str, int]:
    d = {}
    for key, value in dc.items():
        if (value > av):
            d.update({key: value})
    return d


names = [
    "Alice",
    "bob",
    "Charlie",
    "dylan",
    "Emma",
    "George",
    "john",
    "kevin",
    "liam"
]
names_capitalized = [n.capitalize() for n in names]
only_capitalized_names = [x for x in names if x.capitalize() == x]
print("=== Game Data Alchemist ===\n")
print(f"Initial list of players: {names}")
print(f"New list with all names capitalized: {names_capitalized}")
print(f"New list of capitalized names only: {only_capitalized_names}\n")


d = {n: random.randint(0, 1000) for n in names_capitalized}
print(f"Score dict: {d}")
average_val = round(sum(d.values()) / len(d.keys()), 2)
print(f"Score average is {average_val}")
dictio = {k: v for k, v in d.items() if v > average_val}
print(f"High scores: {dictio}")

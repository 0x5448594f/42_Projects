#!/usr/bin/env python

import sys


def get_inventory_el() -> dict[str, int]:
    d = {}
    count = 1
    while (count < len(sys.argv)):
        key_value = sys.argv[count].split(':')
        if (len(key_value) != 2):
            print(f"Error - invalid parameter '{sys.argv[count]}'")
            count += 1
            continue
        value = 0
        try:
            value = int(key_value[1])
        except ValueError as err:
            print(f"Quantity error for '{key_value[0]}': {err}")
            count += 1
            continue
        if key_value[0] in d:
            print(f"Redundant item '{key_value[0]}' - discarding")
        else:
            d.update({key_value[0]: value})
        count += 1
    return d


def calculate_percentage(value: int, total: int) -> float:
    return round((value / total) * 100, 1)


def get_most_abundant(inventory: dict[str, int]) -> None:
    higher = list(inventory)[0]
    for key, value in inventory.items():
        if (value > inventory[higher]):
            higher = key
    print(f"{higher} with quantity {inventory[higher]}")


def get_less_abundant(inventory: dict[str, int]) -> None:
    lower = list(inventory)[0]
    for key, value in inventory.items():
        if (value < inventory[lower]):
            lower = key
    print(f"{lower} with quantity {inventory[lower]}")


print("=== Inventory System Analysis ===")
inventory = get_inventory_el()
if (len(inventory.keys()) > 0):
    print(f"Got inventory: {inventory}")
    print(f"Item list: {list(inventory)}")
    print(f"Total quantity of the {len(inventory.keys())} items:", end="")
    total = sum(inventory.values())
    print(f" {total}")
    for key, value in inventory.items():
        print(f"Item {key} represents {calculate_percentage(value, total)}%")
    print("Item most abundant: ", end="")
    get_most_abundant(inventory)
    print("Item least abundant: ", end="")
    get_less_abundant(inventory)
    inventory.update({"magic_item": 1})
    print(f"Updated inventory: {inventory}")

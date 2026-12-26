#!/usr/bin/env python

import math


def length(lst: list[float] | list[str]) -> int:
    count = 0
    for x in lst:
        count += 1
    return count


def get_player_pos() -> tuple[float, ...]:
    while True:
        input_coords = input(
            "Enter new coordinates as floats in format ’x,y,z’: "
        )
        coords = input_coords.split(",")
        if (length(coords) != 3):
            print("Invalid syntax")
            continue
        values = []
        for part in coords:
            try:
                values.append(float(part))
            except ValueError as err:
                print(f"Error on parameter '{part}':", end=' ')
                print(err)
        if (length(values) == 3):
            break
    return tuple(values)


def calculate_distance(
        first_pos: tuple[float, ...],
        second_pos: tuple[float, ...]
) -> float:
    distance = math.sqrt(
        (first_pos[0] - second_pos[0]) ** 2 +
        (first_pos[1] - second_pos[1]) ** 2 +
        (first_pos[2] - second_pos[2]) ** 2
    )
    return round(distance, 4)


try:
    center_coords = (0.0, 0.0, 0.0)
    print("=== Game Coordinate System ===\n")
    print("Get a first set of coordinates")
    player_coords = get_player_pos()
    print(f"Got a first tuple: {player_coords}")
    print("It includes:", end=" ")
    print(f"X={player_coords[0]}, Y={player_coords[1]}, Z={player_coords[2]}")
    distance_to_center = calculate_distance(player_coords, center_coords)
    print(f"Distance to center: {round(distance_to_center, 4)}\n")
    print("Get a second set of coordinates")
    new_coords = get_player_pos()
    new_distance = calculate_distance(player_coords, new_coords)
    print(f"Distance between the 2 sets of coordinates: {new_distance}")
except (EOFError, KeyboardInterrupt):
    print("\nInput closed, exiting.")

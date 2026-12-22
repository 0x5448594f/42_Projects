#!/usr/bin/env python

def garden_operations(operation_number: int) -> None:
    match operation_number:
        case 0:
            int("abc")
        case 1:
            1 / 0
        case 2:
            open("/non/existant/file")
        case 3:
            "a" + 1
        case _:
            return


def test_error_types() -> None:
    print("=== Garden Error Types Demo ===")
    print("Testing operation 0...")
    try:
        garden_operations(0)
    except ValueError as err:
        print(f"Caught ValueError: {err}")
    print("Testing operation 1...")
    try:
        garden_operations(1)
    except ZeroDivisionError as err:
        print(f"Caught ZeroDivisionError: {err}")
    print("Testing operation 2...")
    try:
        garden_operations(2)
    except FileNotFoundError as err:
        print(f"Caught FileNotFoundError: {err}")
    print("Testing operation 3...")
    try:
        garden_operations(3)
    except TypeError as err:
        print(f"Caught TypeError: {err}")
    print("Testing operation 4...")
    try:
        garden_operations(4)
    except Exception as err:
        print(f"Caught an error: {err}")
    print("Operation completed successfully")
    print("")
    print("All error types tested successfully!")


test_error_types()

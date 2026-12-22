#!/usr/bin/env python

def input_temperature(temp_str: str) -> None:
    print(f"Input data is '{temp_str}'")
    try:
        val = int(temp_str)
        print(f"Temperature is now {val}°C")
    except ValueError as err:
        print(f"Caught input_temperature error: {err}")


def test_temperature() -> None:
    print("=== Garden Temperature ===")
    input_temperature("25")
    input_temperature("abc")
    print("All tests completed - program didn't crash!")


test_temperature()

#!/usr/bin/env python

def input_temperature(temp_str: str) -> None:
    print(f"Input data is '{temp_str}'")
    try:
        temp = int(temp_str)
        if (temp > 40):
            raise ValueError(f"{temp}°C is too hot for plants (max 40°C)")
        elif (temp < 0):
            raise ValueError(f"{temp}°C is too cold for plants (min 0°C)")
        print(f"Temperature is now {temp}°C")
    except ValueError as err:
        print(f"Caught input_temperature error: {err}")


def test_temperature() -> None:
    print("=== Garden Temperature Checker ===")
    print("")
    input_temperature("25")
    print("")
    input_temperature("abc")
    print("")
    input_temperature("100")
    print("")
    input_temperature("-50")
    print("")
    print("All tests completed - program didn't crash!")


test_temperature()

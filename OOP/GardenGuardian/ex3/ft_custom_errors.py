#!/usr/bin/env python

class GardenError(Exception):
    def __init__(self, message: str = "Unknow garden error"):
        super().__init__(message)


class PlantError(GardenError):
    def __init__(self, message: str = "Unknow plant error"):
        super().__init__(message)


class WaterError(GardenError):
    def __init__(self, message: str = "Unknow water error"):
        super().__init__(message)


def catch_custom_errors(num: int) -> None:
    match num:
        case 0:
            raise PlantError("The tomato plant is wilting!")
        case 1:
            raise WaterError("Not enough water in the tank!")
        case _:
            return


def test_custom_errors() -> None:
    print("=== Custom Garden Errors Demo ===")
    try:
        print("Testing PlantError...")
        catch_custom_errors(0)
    except PlantError as err:
        print(f"Caught PlantError: {err}")
    try:
        print("Testing WaterError...")
        catch_custom_errors(1)
    except WaterError as err:
        print(f"Caught WaterError: {err}")
    print("Testing catching all garden errors...")
    try:
        catch_custom_errors(0)
    except GardenError as err:
        print(f"Caught GardenError: {err}")
    try:
        catch_custom_errors(1)
    except GardenError as err:
        print(f"Caught GardenError: {err}")
    print("All custom error types work correctly!")


test_custom_errors()

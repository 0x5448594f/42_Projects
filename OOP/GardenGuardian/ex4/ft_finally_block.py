#!/usr/bin/env python

class GardenError(Exception):
    def __init__(self, message: str = "Unknow garden error"):
        super().__init__(message)


class PlantError(GardenError):
    def __init__(self, message: str = "Unknow plant error"):
        super().__init__(message)


def water_plant(plant_name: str) -> None:
    if (plant_name.capitalize() == plant_name):
        print(f"Watering {plant_name}: [OK]")
    else:
        raise PlantError(f"Invalid plant name to water: '{plant_name}'")


def test_watering_system() -> None:
    print("=== Garden Watering System ===")
    print("")
    print("Testing valid plants...")
    print("Opening watering system")
    try:
        water_plant("Tomato")
        water_plant("Lettuce")
        water_plant("Carrots")
    except PlantError as err:
        print(f"Caught PlantError: {err}")
    finally:
        print("Closing watering system")
    print("")
    print("Testing invalid plants...")
    print("Opening watering system")
    try:
        water_plant("Tomato")
        water_plant("lettuce")
        water_plant("Carrots")
    except PlantError as err:
        print(f"Caught PlantError: {err}")
        print(".. ending tests and returning to main")
    finally:
        print("Closing watering system")
    print("")
    print("Cleanup always happens, even with errors!")


test_watering_system()

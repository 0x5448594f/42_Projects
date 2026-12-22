#!/usr/bin/env python

class Plant:
    def __init__(self, name: str, height: float, age: int):
        self._name = name
        if (height < 0):
            print(f"{self._name.capitalize()}:", end=" ")
            print("Error, height can't be negative")
            print("Plant creation rejected")
            self._height = 0.0
        else:
            self._height = height
        if (age < 0):
            print(f"{self._name.capitalize()}: Error, age can't be negative")
            print("Plant creation rejected")
            self._age = 0
        else:
            self._age = age
        print("Created: ", end="")
        self.show()

    def show(self) -> None:
        print(f"{self._name.capitalize()}: {self.get_height()}cm, ", end="")
        print(f"{self.get_age()} days old")

    def grow(self, days: int) -> None:
        base_height = self._height
        for x in range(1, days + 1):
            print(f"=== Day {x} ===")
            self.age()
            self._height = round(self._height + 0.8, 1)
            self.show()
        growth = round(self._height - base_height, 1)
        print("Growth this week:", growth, "cm")

    def age(self) -> None:
        self._age += 1

    def set_age(self, new_age: int) -> None:
        if (new_age < 0):
            print(f"{self._name.capitalize()}:", end=" ")
            print("Error, age can't be negative")
            print("Age update rejected")
            return
        self._age = new_age

    def set_height(self, new_height: float) -> None:
        if (new_height < 0):
            print(f"{self._name.capitalize()}:", end=" ")
            print("Error, height can't be negative")
            print("Height update rejected")
            return
        self._height = new_height

    def get_age(self) -> int:
        return self._age

    def get_height(self) -> float:
        return self._height


if __name__ == "__main__":
    print("=== Garden Security System ===")
    tulipe = Plant("tulipe", 10, 3)
    tulipe.set_height(-20)
    print("Current state: ", end="")
    tulipe.show()

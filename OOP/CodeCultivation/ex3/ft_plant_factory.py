#!/usr/bin/env python

class Plant:
    def __init__(self, name: str, height: float, age: int):
        self.name = name
        self.height = height
        self._age = age
        print("Created: ", end="")
        self.show()

    def show(self) -> None:
        print(f"{self.name.capitalize()}: {self.height}cm, ", end="")
        print(f"{self._age} days old")

    def grow(self, days: int) -> None:
        base_height = self.height
        for x in range(1, days + 1):
            print(f"=== Day {x} ===")
            self.age()
            self.height = round(self.height + 0.8, 1)
            self.show()
        growth = round(self.height - base_height, 1)
        print("Growth this week:", growth, "cm")

    def age(self) -> None:
        self._age += 1


if __name__ == "__main__":
    print("=== Plant Factory Output ===")
    rose = Plant("rose", 25.0, 30)
    oak = Plant("oak", 200.0, 365)
    cactus = Plant("cactus", 5.0, 90)
    sunflower = Plant("sunflower", 80.0, 45)
    fern = Plant("fern", 15.0, 120)

#!/usr/bin/env python

class Plant:
    def __init__(self, name, height, age):
        self.name = name
        self.height = height
        self.age = age
        print("Created: ", end="")
        self.show()

    def show(self):
        print(f"{self.name.capitalize()}: {self.height}cm, ", end="")
        print(f"{self.age} days old")

    def grow(self, days):
        base_height = self.height
        print("=== Garden Plant Growt ===")
        for x in range(0, days + 1):
            self._age(x)
            self.height = round(self.height + 0.8, 1)
        growth = round(self.height - base_height, 1)
        print("Growth this week:", growth, "cm")

    def _age(self, day):
        if (day > 0):
            print("=== Day", day, "===")
        self.show()
        self.age += 1


if __name__ == "__main__":
    tulipe = Plant("tulipe", 10, 3)
    tomato = Plant("tomato", 15, 5)
    carrot = Plant("carrot", 1, 1)

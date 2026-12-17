#!/usr/bin/env python

class Plant:
    def __init__(self, name, height, age):
        self.name = name
        self.height = height
        self.age = age

    def show(self):
        print("Our", self.name.capitalize(), "is", self.height, end="")
        print("cm and has grown for", self.age, "days.")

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
        print(self.name.capitalize() + ":", self.height, "cm,", end=" ")
        print(self.age, "days old")
        self.age += 1


if __name__ == "__main__":
    tulipe = Plant("tulipe", 10, 3)
    tulipe.grow(3)

#!/usr/bin/env python

class Plant:
    def __init__(self, name, height, age):
        self.name = name
        if (height < 0):
            print(f"{self.name.capitalize()}: Error, height can't be negative")
            print("Plant creation rejected")
            self._height = 0
        else:
            self._height = height
        if (age < 0):
            print(f"{self.name.capitalize()}: Error, age can't be negative")
            print("Plant creation rejected")
            self._age = 0
        else:
            self._age = age
        print("Created: ", end="")
        self.show()

    def show(self):
        print(f"{self.name.capitalize()}: {self.get_height()}cm, ", end="")
        print(f"{self.get_age()} days old")

    def grow(self, days):
        base_height = self.height
        print("=== Garden Plant Growt ===")
        for x in range(0, days + 1):
            self.age(x)
            self.height = round(self.height + 0.8, 1)
        growth = round(self.height - base_height, 1)
        print("Growth this week:", growth, "cm")

    def age(self, day):
        if (day > 0):
            print("=== Day", day, "===")
        self.show()
        self._age += 1

    def set_age(self, new_age):
        if (new_age < 0):
            print(f"{self.name.capitalize()}: Error, age can't be negative")
            print("Age update rejected")
            return
        self._age = new_age

    def set_height(self, new_height):
        if (new_height < 0):
            print(f"{self.name.capitalize()}: Error, height can't be negative")
            print("Height update rejected")
            return
        self._height = new_height

    def get_age(self):
        return self._age

    def get_height(self):
        return self._height


if __name__ == "__main__":
    tulipe = Plant("tulipe", 10, 3)
    tulipe.set_height(-20)
    print("Current state: ", end="")
    tulipe.show()

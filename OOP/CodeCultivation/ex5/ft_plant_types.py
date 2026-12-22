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

    def show(self) -> None:
        print(f"{self._name.capitalize()}: {self.get_height()}cm, ", end="")
        print(f"{self.get_age()} days old")

    def grow(self, days: int) -> None:
        for x in range(0, days):
            self.age()
            self.set_height(round(self.get_height() + 0.8, 1))

    def age(self) -> None:
        self._age += 1

    def set_age(self, new_age: int) -> None:
        if (new_age < 0):
            print(f"{self._name.capitalize()}: Error, age can't be negative")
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
        return round(self._height, 1)


class Flower(Plant):
    def __init__(self, name: str, age: int, height: float, color: str):
        super().__init__(name, height, age)
        self.color = color
        self.blooming = False
        self.show()

    def bloom(self) -> None:
        self.blooming = True

    def show(self) -> None:
        print(f"{self._name.capitalize()}: {self.get_height()}cm, ", end="")
        print(f"{self.get_age()} days old")
        print(f"Color: {self.color}")
        if (self.blooming):
            print(f"{self._name.capitalize()} is blooming beautifully!")
        else:
            print(f"{self._name.capitalize()} has no bloomed yet")


class Tree(Plant):
    def __init__(
            self,
            name: str,
            age: int,
            height: float,
            trunk_diameter: float
    ):
        super().__init__(name, height, age)
        self.trunk_diameter = round(trunk_diameter, 1)
        self.produce = False
        self.show()

    def produce_shade(self) -> None:
        self.produce = True
        print(f"Tree {self._name.capitalize()} now produces a", end="")
        print(f"shade of {self.get_height()}cm long ", end="")
        print(f"and {self.trunk_diameter}cm wide.")

    def show(self) -> None:
        print(f"{self._name.capitalize()}: {self.get_height()}cm, ", end="")
        print(f"{self.get_age()} days old")
        print(f"Trunk diameter: {self.trunk_diameter}cm")


class Vegetable(Plant):
    def __init__(
            self,
            name: str,
            age: int,
            height: float,
            harvest_season: str,
            nutritial_value: int
    ):
        super().__init__(name, height, age)
        self.harvest_season = harvest_season
        self.nutritial_value = nutritial_value
        self.show()

    def age(self) -> None:
        self._age += 1
        self.nutritial_value += 1

    def show(self) -> None:
        print(f"{self._name.capitalize()}: {self.get_height()}cm, ", end="")
        print(f"{self.get_age()} days old")
        print(f"Harvest season: {self.harvest_season}")
        print(f"Nutritional value: {self.nutritial_value}")


if __name__ == "__main__":
    print("=== Garden Plant Types ===")
    print("=== Flower")
    tulipe = Flower("tulipe", 10, 5, "red")
    tulipe.bloom()
    tulipe.show()
    print("=== Tree")
    tree = Tree("tree", 350, 100, 15)
    tree.produce_shade()
    print("=== Vegetable")
    tomato = Vegetable("tomato", 15, 3, "Avril", 0)
    tomato.grow(20)
    tomato.show()

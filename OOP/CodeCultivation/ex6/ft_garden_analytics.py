#!/usr/bin/env python

class Plant:
    def __init__(self, name: str, height: float, age: int):
        self._name = name
        if (height < 0.0):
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
        self.stats = self.Statistics()

    @staticmethod
    def is_older_than_year(age: int) -> bool:
        if (age > 365):
            return True
        return False

    @classmethod
    def new_anonymous(cls) -> Plant:
        return cls("Unknown Plant", 0, 0)

    def show(self) -> None:
        print(f"{self._name.capitalize()}: {self.get_height()}cm, ", end="")
        print(f"{self.get_age()} days old")
        self.stats.show_call += 1

    def grow(self, days: int) -> None:
        for x in range(0, days):
            self.set_height(round(self.get_height() + 0.8, 1))
        self.stats.grow_call += 1

    def age(self, days: int) -> None:
        self._age += days 
        self.stats.age_call += 1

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

    class Statistics:
        def __init__(self) -> None:
            self.age_call = 0
            self.grow_call = 0
            self.show_call = 0
            self.produce_shade_call = 0

        def display(self) -> None:
            print(f"Stats: {self.grow_call} grow,", end=" ")
            print(f"{self.age_call} age,", end=" ")
            print(f"{self.show_call} show")


class Flower(Plant):
    def __init__(self, name: str, age: int, height: float, color: str):
        super().__init__(name, height, age)
        self.color = color
        self.blooming = False
        self.show()

    def bloom(self) -> None:
        self.blooming = True

    def grow(self, days: int) -> None:
        for x in range(0, days):
            self.set_height(round(self.get_height() + 0.8, 1))
        self.stats.grow_call += 1

    def show(self) -> None:
        print(f"{self._name.capitalize()}: {self.get_height()}cm, ", end="")
        print(f"{self.get_age()} days old")
        print(f"Color: {self.color}")
        if (self.blooming):
            print(f"{self._name.capitalize()} is blooming beautifully!")
        else:
            print(f"{self._name.capitalize()} has no bloomed yet")
        self.stats.show_call += 1


class Seed(Flower):
    def __init__(
            self,
            name: str,
            age: int,
            height: float,
            color: str,
            num_of_seeds: int
    ):
        self.num_of_seeds = num_of_seeds
        self.actual_seeds = 0
        super().__init__(name, age, height, color)

    def bloom(self) -> None:
        self.blooming = True
        self.actual_seeds = self.num_of_seeds

    def grow(self, days: int) -> None:
        for x in range(0, days):
            self.set_height(round(self.get_height() + 0.8, 1))
        self.stats.grow_call += 1

    def age(self, days: int) -> None:
        self.set_age(self._age + days)
        self.stats.age_call += 1

    def show(self) -> None:
        print(f"{self._name.capitalize()}: {self.get_height()}cm, ", end="")
        print(f"{self.get_age()} days old")
        print(f"Color: {self.color}")
        if (self.blooming):
            print(f"{self._name.capitalize()} is blooming beautifully!")
        else:
            print(f"{self._name.capitalize()} has no bloomed yet")
        print(f"Seeds: {self.actual_seeds}")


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

    def show(self) -> None:
        print(f"{self._name.capitalize()}: {self.get_height()}cm, ", end="")
        print(f"{self.get_age()} days old")
        print(f"Trunk diameter: {self.trunk_diameter}cm")
        self.stats.show_call += 1

    class Statistics:
        def __init__(self) -> None:
            self.age_call = 0
            self.grow_call = 0
            self.show_call = 0
            self.produce_shade_call = 0

        def display(self) -> None:
            print(f"Stats: {self.grow_call} grow,", end=" ")
            print(f"{self.age_call} age,", end=" ")
            print(f"{self.show_call} show")
            print(f"{self.produce_shade_call} shade")

    def produce_shade(self) -> None:
        self.produce = True
        print(f"Tree {self._name.capitalize()} now produces a", end="")
        print(f"shade of {self.get_height()}cm long ", end="")
        print(f"and {self.trunk_diameter}cm wide.")
        self.stats.produce_shade_call += 1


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

    def age(self, days: int) -> None:
        self._age += days
        self.nutritial_value += 1

    def show(self) -> None:
        print(f"{self._name.capitalize()}: {self.get_height()}cm, ", end="")
        print(f"{self.get_age()} days old")
        print(f"Harvest season: {self.harvest_season}")
        print(f"Nutritional value: {self.nutritial_value}")


if __name__ == "__main__":
    print("=== Garden statistics ===")
    print("=== Check years-old")
    print(f"Is 30 days more than a year? -> {Plant.is_older_than_year(30)}")
    print(f"Is 400 days more than a year? -> {Plant.is_older_than_year(400)}")

    print("=== Flower")
    rose = Flower("rose", 15, 10, "red")
    print("[statistics for Rose]")
    rose.stats.display()
    print("[asking the rose to grow and bloom]")
    rose.grow(7)
    rose.bloom()
    rose.show()
    print("[statistics for Rose]")
    rose.stats.display()

    print("=== Tree")
    tree = Tree("Oak", 200, 365, 5)
    print("[statistics for Oak]")
    tree.stats.display()
    print("[asking the oak to produce shade]")
    tree.produce_shade()
    print("[statistics for Oak]")
    tree.stats.display()

    print("=== Seed")
    seed = Seed("Sundflower", 80, 45, "yellow", 42)
    print("[statistics for Sundflower]")
    seed.stats.display()
    print("[make sunflower grow, age and bloom]")
    seed.grow(20)
    seed.age(20)
    seed.bloom()
    seed.show()
    print("[statistics for Oak]")
    tree.stats.display()

    print("=== Anonymous")
    anno = Plant.new_anonymous()
    anno.show()
    print("[statistics for Sundflower]")
    anno.stats.display()

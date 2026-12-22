#!/usr/bin/env python

class Plant:
    def __init__(self, name: str, height: int, age: int):
        self.name = name
        self.height = height
        self.age = age

    def show(self) -> None:
        print(f"{self.name.capitalize()}: {self.height}cm, ", end="")
        print(f"{self.age} days old")


if __name__ == "__main__":
    tulipe = Plant("tulipe", 10, 3)
    tomato = Plant("tomato", 30, 7)
    tree = Plant("tree", 10000, 3560)

    print("=== Garden Plant Registry ===")
    tulipe.show()
    tomato.show()
    tree.show()

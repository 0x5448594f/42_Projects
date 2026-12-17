#!/usr/bin/env python

class Plant:
    def __init__(self, name, height, age):
        self.name = name
        self.height = height
        self.age = age

    def show(self):
        print("Our", self.name.capitalize(), "is", self.height, end="")
        print("cm and has grown for", self.age, "days.")


if __name__ == "__main__":
    tulipe = Plant("tulipe", 10, 3)
    tomato = Plant("tomato", 30, 7)
    tree = Plant("tree", 10000, 3560)

    print("=== Garden Plant Registry ===")
    tulipe.show()
    tomato.show()
    tree.show()

#!/usr/bin/env python

def ft_seed_inventory(seed_type: str, quantity: int, unit: str):
    print(seed_type.capitalize(), " seeds: ", end="")
    match unit:
        case "packets":
            print(quantity, " ", unit, "available")
        case "grams":
            print(quantity, " ", unit, "grams total")
        case "area":
            print("cover ", quantity, " square meters")
        case _:
            print(quantity, " ", "Unknown unit type")


ft_seed_inventory("tomato", 15, "packets")
ft_seed_inventory("carrot", 8, "grams")
ft_seed_inventory("lettuce", 12, "area")

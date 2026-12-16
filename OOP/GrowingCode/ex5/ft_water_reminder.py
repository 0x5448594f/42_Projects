#!/usr/bin/env python

def ft_water_reminder():
    last_wathering = int(input("Days since last wathering: "))
    if (last_wathering > 2):
        print("Water the plants!")
    else:
        print("Plant is fine")


ft_water_reminder()

#!/usr/bin/env python

def ft_count_harvest_iterative():
    day = int(input("Day until harvest: "))
    for x in range(1, day + 1):
        print("Day ", x)
    print("Harvest time!")


ft_count_harvest_iterative()

#!/usr/bin/env python

def ft_count_harvest_recursive(day, total):
    if (total == 0):
        total = int(input("Days until harverst: "))
    else:
        if (day <= total):
            print("Day ", day)
        else:
            print("Harvest time!")
            return
    ft_count_harvest_recursive(day + 1, total)


ft_count_harvest_recursive(0, 0)

#!/usr/bin/env python

import random


achievements_list = [
    'Crafting Genius',
    'Strategist',
    'World Savior',
    'Speed Runner',
    'Survivor',
    'Master Explorer',
    'Treasure Hunter',
    'Unstoppable',
    'First Steps',
    'Collector Supreme',
    'Untouchable',
    'Sharp Mind',
    'Boss Slayer'
]

alice = set()
bob = set()
charlie = set()
dylan = set()
achievements = set(achievements_list)


def gen_player_achievements() -> set[str]:
    random_value = random.randrange(1, 13)
    count = 0
    new_set: set[str] = set()
    while (count < random_value):
        new_set.add(random.choice(achievements_list))
        count += 1
    return new_set


print("=== Achievement Tracker System ===\n")
alice = gen_player_achievements()
bob = gen_player_achievements()
charlie = gen_player_achievements()
dylan = gen_player_achievements()
print("Player Alice:", alice)
print("Player Bob:", bob)
print("Player Charlie:", charlie)
print("Player Dylan:", dylan)
print("")
print("All distinct achievements: ", end="")
print(f"{alice.union(bob, charlie, dylan)}\n")
print(f"Common achievements: {alice.intersection(bob, charlie, dylan)}\n")
print(f"Only Alice has: {alice.difference(bob, charlie, dylan)}")
print(f"Only Bob has: {bob.difference(alice, charlie, dylan)}")
print(f"Only Charlie has: {charlie.difference(bob, alice, dylan)}")
print(f"Only Dylan has: {dylan.difference(bob, charlie, alice)}\n")
print(f"Alice is missing: {alice.symmetric_difference(achievements_list)}")
print(f"Bob is missing: {bob.symmetric_difference(achievements_list)}")
print(f"Charlie is missing: {charlie.symmetric_difference(achievements_list)}")
print(f"Dylan is missing: {dylan.symmetric_difference(achievements_list)}")

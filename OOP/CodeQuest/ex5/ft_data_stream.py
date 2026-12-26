#!/usr/bin/env python

import random
import typing

names = ["alice", "bob", "charlie", "dylan"]
actions = ["run", "sleep", "eat", "grab", "move", "swim"]


def gen_event() -> typing.Generator[tuple[str, str], None, None]:
    while True:
        random_name = random.choice(names)
        random_action = random.choice(actions)
        yield (random_name, random_action)


def consume_event(
        lst: typing.List[tuple[str, str]]
) -> typing.Generator[tuple[str, str], None, None]:
    while (len(lst) > 0):
        random_val = random.randint(0, len(lst) - 1)
        yield lst.pop(random_val)


print("=== Game Data Stream Processor ===")
event = gen_event()
for x in range(0, 1000):
    (name, action) = next(event)
    print(f"Event {x}: Player {name} did action {action}")
lst: typing.List[tuple[str, str]] = []
event = gen_event()
for x in range(0, 10):
    (name, action) = next(event)
    lst.append((name, action))
print(f"Built list of 10 events: {lst}")
event = consume_event(lst)
for x in range(0, len(lst)):
    val = next(event)
    print(f"Got event from list: {val}")
    print(f"Remains in list: {lst}")

*This activity has been created as part of the 42 curriculum by cle-then, tderive.*

# Push Swap

## Description

This objective of this activity was to sort a stack using only the operation given.

### Operation

- pa: push a, take the top element of b and put it on top of a.

- pb: push b, take the top element of a and put it on top of b.

- sa: swap a, swap the two top element of the stack a.

- sb: swap b, swap the two top element of the stack b.

- ss: double swap, swap a and swap b.

- ra: rotate a, put the top element at the bottom of the stack a.

- rb: rotate b, put the top element at the bottom of the stack b.

- rr: double rotate, rotate a and rotate b.

- rra: reverse rotate a: put the last element of the stack a on top.

- rrb: reverse rotate b: put the last element of the stack b on top.

- rrr: double reverse: reverse rotate a and reverse rotate b.

### Sorts

#### Insertion sort

Insert element by element into the stack b taking the biggest element each time then push all to a, finally the stack is sorted with complexity O(n²).
We used this sorting because it was the simplest and most straightforward algorithm to understand.

#### Bucket sort

Create square root n buckets from stack length, then rank element from range square root of stack length, sort when we take out the element from the buckets into the stack with an insertion sort, finally stack is sort with complexity O(n√n).
We used this sort because it is most adptive sort algorithm for most case.

#### Radix sort

Sort in binary sort each number in two stacks 0 or 1, the proceed to push all in one and then next character, finally the stack is sorted with complexity O(nlogn).
We used this algorithm because it was the most efficient considering the two stacks environement.

#### Adaptive sort

Sort the stack using on of the sort algorithm described before depending on disorder (how the stack is already sorted).

## Instructions

### How to use

To use use push swap you can use it without flags (ARGS being a list of int separeted by a space):
```bash
./push_swap ARGS
```

Or with flags:
There are two type of flags bench ```--bench``` that print data of the executed program:
```
[bench] disorder: 49.93%
[bench] strategy: Adaptive / O(n√n)
[bench] total_ops: 7997
[bench] sa: 0 sb: 0 ss: 0 pa: 500 pb: 500
[bench] ra: 4840 rb: 1098 rr: 0 rra: 0 rrb: 1059 rrr: 0
```
And algorithm precision you can only use one of those and there are for flags ```--simple``` that use the insertion sort, ```--medium``` that use the bucket sort, ```--complex``` that use the radix sort and ```--adaptive``` that use the any sort depending on how the stack a is already sorted

### Compilation

Here are the command to compile push_swap
```
make
```
Will compile the program
```
make clean
```
Will remove the compiled program
```
make fclean
```
Will clean
```
make re
```
Will clean and then re compile

## Resources

No ai was used during this activity only help from other students was the source.

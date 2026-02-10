*This project has been created as part of the 42 curriculum by soamraou.*

# push_swap

## Description

**push_swap** is an algorithmic project whose goal is to sort a stack of integers using a limited set of operations and an auxiliary stack.

The program takes a list of integers as arguments, stores them in stack **A**, and sorts them in ascending order using stack **B** and a predefined instruction set. The main challenge of the project is to minimize the number of operations required to achieve a correct sort.

This project focuses on:
- Algorithm design and optimization
- Time and space complexity
- Linked list manipulation
- Sorting under strict constraints

---

## Instructions

### Compilation

To compile the program, run:

```
make
```
Run the program with a list of integers as arguments:
```
./push_swap 3 2 5 1 4
```
To verify the result using the checker:
```
ARG="3 2 5 1 4"; ./push_swap $ARG | ./checker_linux $ARG
```
If the output is OK, the stack is correctly sorted.

### Algorithm Overview

The algorithm adapts depending on the input size:

Small inputs (≤ 5 elements)
Optimized hard-coded sorting logic to minimize operations.

Larger inputs
A chunk-based sorting strategy:

Each number is assigned an index based on its sorted position

Elements are pushed from stack A to B in defined ranges (chunks)

Stack B is reordered and pushed back to A in sorted order

This approach reduces the total number of operations.

### Allowed Operations

sa, sb, ss — swap the first two elements

pa, pb — push the top element

ra, rb, rr — rotate the stack upwards

rra, rrb, rrr — rotate the stack downwards

## Resources
### Documentation and References

42 subject PDF: push_swap

Sorting algorithms and complexity analysis

Linked list implementation in C

### External Links

https://en.wikipedia.org/wiki/Sorting_algorithm

https://en.wikipedia.org/wiki/Big_O_notation

https://github.com/42Paris/push_swap

### AI Usage

AI tools (ChatGPT) were used to:

Clarify algorithmic concepts

Analyze edge cases

Assist with debugging

Explain data structures and optimization strategies

All code, final decisions, and implementation were written and validated by moi.

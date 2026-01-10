*This project has been created as part of the 42 curriculum by aochi42.*

# push_swap

## Description
push_swap sorts integers using two stacks (a and b) and a limited instruction set, aiming to minimize operations. This implementation uses a small-stack strategy for 2–5 elements and a binary radix sort (base 2) for 6 or more elements.

## Instructions
Build:
```
make
```

Run:
```
./push_swap 2 1 3 6 5 8
```

Notes:
- If the input is already sorted, the program outputs nothing.
- On invalid input (non-integers, overflow, duplicates), it prints `Error` to stderr.

## Resources
- Sorting algorithms overview: https://en.wikipedia.org/wiki/Sorting_algorithm
- Radix sort (binary): https://en.wikipedia.org/wiki/Radix_sort
- 42 push_swap subject PDF: `en.subject(push_swap).pdf`
- AI usage: Used for scaffolding file structure, outlining parsing/validation logic, and describing the sorting approach; all code and logic were reviewed and adapted manually.

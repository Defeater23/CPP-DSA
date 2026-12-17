# Data Structures and Algorithms in C++

A collection of C++ programs, STL examples, and problem-solving exercises for learning Data Structures and Algorithms (DSA). This repository documents my practice from basic programming and mathematics to more advanced algorithms, with a focus on writing correct, efficient, and readable code.

## Topics Covered

### C++ Standard Template Library (STL)

- Pairs, arrays, vectors, and iterators
- Sets, multisets, and unordered sets
- Maps, multimaps, and unordered maps
- Sorting with custom comparators
- `lower_bound()` and `upper_bound()`
- `next_permutation()` and `prev_permutation()`
- `min_element()` and `max_element()`
- Counting set bits using `__builtin_popcount()` and `__builtin_popcountll()`

### Basic Mathematics

- Counting digits
- Reversing a number
- Palindrome numbers
- Factorial of a number
- Armstrong numbers
- Printing and counting divisors
- Prime number checking
- Perfect numbers
- Finding the largest digit
- GCD and LCM using the Euclidean algorithm

## Time Complexity Reference

| Algorithm / Operation | Time Complexity | Auxiliary Space |
| --- | --- | --- |
| Counting digits | O(log n) | O(1) |
| Reversing a number | O(log n) | O(1) |
| Palindrome check using reversal | O(log n) | O(1) |
| Factorial (iterative, general method) | O(n) | O(1) |
| Armstrong check (repeated integer multiplication) | O((log n)^2) | O(1) |
| Finding the largest digit | O(log n) | O(1) |
| Finding divisors (brute force) | O(n) | O(1) |
| Prime check (brute force) | O(n) | O(1) |
| Perfect number check (brute force) | O(n) | O(1) |
| Prime check (optimized trial division) | O(√n) | O(1) |
| GCD (iterative Euclidean algorithm) | O(log(min(a, b))) | O(1) |
| LCM (using GCD) | O(log(min(a, b))) | O(1) |
| `std::sort()` | O(n log n) | Implementation-dependent |
| `std::next_permutation()` | O(n) | O(1) typically |
| `std::min_element()` / `std::max_element()` | O(n) | O(1) |
| `__builtin_popcount()` | O(1) | O(1) |

For mathematical problems, `n` denotes the positive numerical input; for STL sequence algorithms, it denotes the number of elements. These complexities use the usual DSA assumption of constant-time fixed-width arithmetic. Factorial and LCM results must fit within their chosen data types.

## Getting Started

### Prerequisites

- A C++17-compatible compiler (GCC recommended)
- A code editor such as Visual Studio Code
- Basic knowledge of C++ syntax

### Compile and Run

Open a terminal in the directory containing the program. Replace `main.cpp` with the name of the source file you want to execute.

```bash
g++ -std=c++17 main.cpp -o main
```

On macOS or Linux:

```bash
./main
```

On Windows (PowerShell):

```powershell
.\main.exe
```

Programs using `#include <bits/stdc++.h>` require a compiler setup with GCC's libstdc++ header available. This header is not part of standard C++; use individual standard headers such as `<iostream>`, `<algorithm>`, `<vector>`, and `<numeric>` for portability.

## Learning Roadmap

The following topics are planned for continued practice:

- [ ] Optimize divisor, prime, and perfect number algorithms
- [ ] Recursion and backtracking
- [ ] Hashing
- [ ] Searching and sorting algorithms
- [ ] Arrays and strings
- [ ] Binary search
- [ ] Linked lists
- [ ] Stacks and queues
- [ ] Sliding window and two pointers
- [ ] Bit manipulation
- [ ] Greedy algorithms
- [ ] Trees and binary search trees
- [ ] Heaps and priority queues
- [ ] Graphs
- [ ] Dynamic programming
- [ ] Tries

## Goals

- Build a strong foundation in DSA using C++.
- Understand the logic behind each algorithm rather than memorizing solutions.
- Analyze time and space complexity.
- Handle edge cases and improve brute-force solutions.
- Develop problem-solving skills for coding interviews and competitive programming.

## Progress

This is an ongoing learning repository. New programs, optimized solutions, and practice problems will be added as I progress through DSA.

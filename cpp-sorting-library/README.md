
# C++ Sorting Library

A simple C++ sorting library that provides commonly used sorting algorithms. This project is created for learning and practicing Data Structures and Algorithms (DSA) in C++.

## Features

Currently, this library supports:

- Bubble Sort
- Selection Sort
- Insertion Sort
- Quick Sort
- Partition Function
- Display Function

## Project Structure

```text
CPP-Sorting-Library/
│
├── sorting.h
├── README.md
└── LICENSE
```

## Requirements

- C++ Compiler (G++ recommended)
- Basic knowledge of C++

## Installation

1. Clone this repository:

```bash
https://github.com/fariskhan20699/cpp-sorting-library.git
```

2. Open the project directory:

```bash
cd cpp-sorting-library
```

3. Include the header file in your C++ program:

```cpp
#include "sorting.h"
```

## Usage

Example:

```cpp
#include <iostream>
#include "sorting.h"

using namespace std;

int main() {
    int arr[] = {9, 4, 7, 2, 8, 1, 5};
    int n = 7;

    quickSort(arr, 0, n - 1);

    display(arr, n);

    return 0;
}
```

## Time Complexity

| Algorithm      | Best Case  | Average Case | Worst Case |
|----------------|------------|--------------|------------|
| Bubble Sort    | O(n)       | O(n²)        | O(n²)      |
| Selection Sort | O(n²)      | O(n²)        | O(n²)      |
| Insertion Sort | O(n)       | O(n²)        | O(n²)      |
| Quick Sort     | O(n log n) | O(n log n)   | O(n²)      |

**Note:** Bubble Sort's O(n) best case requires an optimized implementation with an early-exit flag.

## Purpose

This project was developed to practice:

- C++ Programming
- Functions and Header Files
- Arrays
- Sorting Algorithms
- Recursion
- Divide and Conquer

## Future Improvements

- Merge Sort
- Heap Sort
- Binary Search
- Linear Search
- Improved Sorting Performance

## Author

Muhammad Faris Khan
BS Computer Science Student 
Iqra University H-9 Campus

## License

This project is licensed under the MIT License. See the LICENSE file for details.

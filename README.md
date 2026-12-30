
# Generalised Data Structures Library

A header-only C++ library of linear data structures, built from scratch using templates and object-oriented programming.

## Overview

This project implements linked lists, a stack and a queue without using STL containers. Each structure is a template class in its own header, so it can be reused with different data types.

## Data Structures and Time Complexity

| Structure | Insert first | Insert last | Delete first | Delete last |
|---|---|---|---|---|
| Singly Linear Linked List | O(1) | O(n) | O(1) | O(n) |
| Singly Circular Linked List | O(1) | O(1) | O(1) | O(n) |
| Doubly Linear Linked List | O(1) | O(1) | O(1) | O(n) |
| Doubly Circular Linked List | O(1) | O(1) | O(1) | O(1) |

| Structure | Add | Remove |
|---|---|---|
| Stack (LIFO) | `Push`: O(1) | `Pop`: O(1) |
| Queue (FIFO) | `Enqueue`: O(n) | `Dequeue`: O(1) |

All linked lists also support insert and delete at a given position, display and count.

## Project Structure

```
.
├── include/
│   ├── Node.h          # Singly and doubly node definitions
│   ├── SinglyLLL.h
│   ├── SinglyCLL.h
│   ├── DoublyLLL.h
│   ├── DoublyCLL.h
│   ├── Stack.h
│   └── Queue.h
└── src/
    └── main.cpp        # Demo program
```

## Getting Started

You need a C++ compiler such as g++.

```bash
git clone https://github.com/nikitaMohi/Generalised_Data_Structures_Library.git
cd Generalised_Data_Structures_Library
g++ -std=c++17 -Iinclude src/main.cpp -o app
./app
```

## Usage

```cpp
#include "DoublyLLL.h"

int main()
{
    DoublyLLL<int> list;

    list.InsertFirst(10);
    list.InsertLast(30);
    list.InsertAtPos(20, 2);
    list.Display();   // NULL <=> | 10 | <=> | 20 | <=> | 30 | <=> NULL

    return 0;
}
```

## Concepts Demonstrated

- Templates for generic programming
- Classes and encapsulation
- Pointers and dynamic memory allocation
- Modular design with reusable headers

## Future Improvements

- Add destructors to free remaining nodes
- Keep a tail pointer in `Queue` for O(1) `Enqueue`
- Add a Binary Search Tree
- Add searching and sorting algorithms


# Singly Linked List in C

![Language](https://img.shields.io/badge/Language-C-blue)
![Data Structure](https://img.shields.io/badge/Data%20Structure-Linked%20List-orange)
![Status](https://img.shields.io/badge/Status-In%20Development-yellow)

## Overview

This project is a singly linked list implementation developed from scratch using the C programming language.

It demonstrates fundamental data structure operations, pointer manipulation, dynamic memory allocation, and manual memory management without relying on external libraries or built-in data structures.

The implementation maintains both head and tail pointers to provide efficient insertion operations at both ends of the list.

## Features

- Insert nodes at the beginning of the list.
- Insert nodes at the end of the list.
- Delete nodes by their integer value.
- Traverse and display the linked list.
- Detect an empty list.
- Maintain head and tail pointers.
- Allocate and deallocate memory dynamically.
- Perform insertion operations in O(1) time.

## Data Structure

Each node consists of two components:

- **data:** Stores an integer value.
- **next:** Stores a pointer to the next node.

The linked list maintains two global pointers:

- **head:** Points to the first node.
- **tail:** Points to the last node.

The final node points to NULL, indicating the end of the list.

## Function Reference

| Function | Description |
|---|---|
| addNode(int value) | Inserts a new node at the end of the list. |
| addNodeHead(int value) | Inserts a new node at the beginning of the list. |
| delete(int value) | Searches for and removes the first node matching the specified value. |
| println() | Traverses and displays all nodes in the list. |
| main() | Demonstrates the implemented linked list operations. |

## Time Complexity

| Operation | Time Complexity |
|---|---|
| Insert at beginning | O(1) |
| Insert at end | O(1) |
| Delete first node | O(1) |
| Delete by value | O(n) |
| Delete last node | O(n) |
| List traversal | O(n) |

The overall space complexity is O(n), where n represents the number of nodes in the linked list.

Each individual operation requires O(1) auxiliary space.

## Memory Management

Dynamic memory management is implemented using standard C library functions:

- **malloc():** Allocates memory for newly created nodes.
- **free():** Releases memory occupied by deleted nodes.

The implementation provides practical experience with heap memory allocation, pointer manipulation, and node lifecycle management.

## Compilation and Execution

### Requirements

- GCC or another compatible C compiler.
- A terminal or command-line environment.

### Compilation

Compile the source file using:

`gcc main.c -o linked_list`

### Execution

Linux / macOS:

`./linked_list`

Windows PowerShell:

`.\linked_list.exe`

## Example Output

The demonstration program inserts the values 10, 20, 30, and 40 at the end of the list, then inserts 0 at the beginning.

Initial list:

`0 -> 10 -> 20 -> 30 -> 40 -> NULL`

After deleting 10, 20, and 40:

`0 -> 30 -> NULL`

## Technologies Used

- C Programming Language
- GCC Compiler
- Standard C Library
- Structures
- Pointers
- Dynamic Memory Allocation
- Linked List Algorithms

## Learning Objectives

This project was developed to strengthen practical knowledge of:

- Data structures and algorithms
- Pointer manipulation
- Dynamic memory management
- Linked list traversal
- Algorithmic complexity
- Low-level programming
- Problem-solving techniques

## Known Limitations

- Deletion of a value that does not exist requires additional NULL-pointer validation.
- Tail updates should use pointer comparison to handle duplicate values correctly.
- Memory allocation failure handling has not yet been implemented.
- Remaining nodes are not explicitly deallocated before program termination.

## Future Improvements

- Node insertion at a specific position
- Node deletion by index
- Search functionality
- List size calculation
- Linked list reversal
- Complete memory cleanup
- Improved error handling
- Interactive menu system
- Doubly linked list implementation
- Circular linked list implementation

## Author

**Yunus Yıldız**

Developed as part of my learning journey in software development, data structures, and algorithms.

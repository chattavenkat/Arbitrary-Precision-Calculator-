# Arbitrary Precision Calculator (APC)

## Project Overview

The Arbitrary Precision Calculator (APC) is a menu-driven application developed using C programming. It performs arithmetic operations on large integers that exceed the storage capacity of standard C data types such as `int` and `long int`.

The project uses a linked list data structure to store and process individual digits, enabling arithmetic operations on large numbers without depending on built-in large integer data types.

## Features

### Arithmetic Operations

- **Addition:** Adds two large integers.
- **Subtraction:** Performs subtraction between large integers.
- **Multiplication:** Multiplies two large integers.
- **Division:** Performs division on large integers.

### Implementation

- Uses a singly linked list to store individual digits.
- Supports processing of large integer values.
- Implements arithmetic operations using linked list traversal.
- Uses dynamic memory allocation for linked list nodes.
- Provides a menu-driven interface for selecting operations.

## Technologies Used

- **Programming Language:** C
- **Data Structure:** Singly Linked List
- **Concepts:** Pointers, Dynamic Memory Allocation, Structures, Functions, and File Organization.

## Project Structure

```text
APC_PROJECT/
│
├── main.c
├── apc.h
├── addition.c
├── subtraction.c
├── multiplication.c
├── division.c
└── README.md
```

*Note: Update the file names above according to your actual project structure.*

## Compilation

Compile the project using GCC:

```bash
gcc *.c -o apc
```

## Execution

```bash
./apc
```

## Learning Outcomes

- Gained practical experience in implementing data structures using C.
- Improved understanding of linked lists and pointer manipulation.
- Learned dynamic memory allocation and memory management.
- Developed logical thinking through arithmetic algorithm implementation.
- Improved problem-solving and debugging skills.

## Author

**Chatta Venkata Narasimha**

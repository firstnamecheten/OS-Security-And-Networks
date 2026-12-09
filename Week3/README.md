# Lab 4 - Understanding Data Types and OS Memory Management

## Introduction

This lab explores how Linux allocates memory for different data types and how variables are stored in various memory regions such as the Stack, Heap, Data, and BSS segements.

## Learning Objectives

- Understand data type sizes
- Explore process memory segments
- Learn Stack and Heap memory allocation
- Understand pointers and memory addresses
- Observe memory allocation during execution

---

## Program 1 - Data Type Sizes

### Compile

```bash
gcc file1.c -o file1
```

### Run​‌
```bash
./file1
```

### Observation

The program displays the size of common data types such as `char`, `int`, `float`, `double`, and pointers on a 64-bit Linux system.

---

## Program 2 - Memory Segment Mapping

### Compile

```bash
gcc file2.c -o file2
```

### Run

```bash
./file2
```

### Observation                                                                                                                                                 The program displays memory addresses of:

- Global variables
- Static variables
- Heap variables
- Local variables

This demonstrates how different memory segments are organized.

---

## Program 3 - Pointer and Heap Allocation

### Compile

```bash
gcc file3.c -o file3
```

### Run

```bash
./file3
```

### Observation                                                                                                                                               The program shows:

- Pointer address
- Heap memory address
- Stored value

The pointer is stored on the Stack while dynamically allocated memory resides in the Heap.

---

## Memory Segments

| Segment | Purpose |
|----------|----------|
| Text | Executable instructions |
| Data | Initialized global variables |
| BSS | Uninitialized global variables |
| Heap | Dynamic memory allocation |
| Stack | Local variables and function calls |

---

## Key Concepts

- Data types occupy different amounts of memory.
- Memory is divided into separate segments.                                                                                                    - Stack memory is managed automatically.
- Heap memory is allocated using `malloc()`.
- Pointers store memory addresses.
- Virtual memory provides process isolation.

---

## Summary

The lab demonstrated data type sizes, memory segmentation, pointer usage, and Stack and Heap allocation in Linux. The result showed how programs organize and access memory during execution.

---

## Quick Reference

| Command | Purpose |
|----------|----------|
| gcc file1.c -o file1 | Compile Program 1 |
| gcc file2.c -o file2 | Compile Program 2 |
| gcc file3.c -o file3 | Compile Program 3 |
| ./file1 | Run Program 1 |
| ./file2 | Run Program 2 |
| ./file3 | Run Program 3 |
| malloc() | Allocate Heap memory |
| free() | Release Heap memory |
| sizeof() | Get data type size |

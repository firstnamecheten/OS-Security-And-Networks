# Lab 4.1 - Auditing Text and Initialized Data Segments using GDB

## Introduction

This lab examines how executable programs are organized in memory. Using GDB, the `.text`, `.rodata`, `.data`, and `.bss` sections of an ELF executable are inspected.

## Learning Objectives

- Understand `.text`, `.rodata`, `.data`, and `.bss`
- Compile programs with debugging symbols
- Use GDB for memory inspection
- Analyze ELF section layouts

## Compile Program

```bash
gcc -g demo2.c -o demo2
```

## Run GDB

```bash
gdb ./demo2
break 22
run
```

## Key Commands

```bash
info files
print &data_global_var
x/wx &data_global_var
print text_string_literal
x/s text_string_literal
```

## Memory Sections

| Section | Purpose |
|----------|----------|
| .text | Program instructions |
| .rodata | Read-only strings and constants |
| .data | Initialized global variables |
| .bss | Uninitialized global variables |

## Observations

- Function code stored in `.text`
- String literals stored in `.rodata`
- Initialized variables stored in `.data`
- Uninitialized variables stored in `.bss`

## Summary

The lab verified how Linux separates code, constants, and variables into different memory sections using GDB.

---

# Lab 4.2 - Auditing BSS, Heap and Stack Memory using GDB

## Introduction

This lab investigates the `.bss`, Heap, and Stack memory regions using GDB and Linux memory mapping tools.

## Learning Objectives

- Understand BSS, Heap, and Stack memory
- Inspect process memory using GDB
- Analyze virtual memory mappings
- Understand heap and stack growth

## Compile Program

```bash
gcc -g demo.c -o demo
```

## Run GDB

```bash
gdb ./demo
break 22
run
```

## Key Commands

```bash
info files
print &bss_global_var
info proc mappings
print &stack_local_var
print heap_ptr
x/1wd heap_ptr
continue
quit
```

## Memory Regions

| Region | Purpose |
|----------|----------|
| .bss | Uninitialized global variables |
| Heap | Dynamic memory allocation |
| Stack | Local variables and function calls |

## Observations

- `bss_global_var` located in `.bss`
- `heap_ptr` located in Heap
- `stack_local_var` located in Stack
- Heap grows upward
- Stack grows downward
- ASLR may produce different addresses for each process instance

## Summary

The lab verified the locations of BSS, Heap, and Stack memory regions and demonstrated Linux virtual memory organization using GDB. 

---

# Lab 6 - Control Flow and Decision Making

## Introduction

This lab explores control flow, loops, switch statements, and basic operating system execution concepts.

## Learning Objectives

- Understand control flow
- Learn loops and switch statements
- Understand OS scheduling
- Differentiate Kernel Mode and User Mode
- Recognize security risks from poor control flow

---

## Key Concepts

- Control flow determines program execution order.
- Scheduler manages process execution.
- Switch is suitable for menu options.
- Loops need initialization, condition, and progression.
- Kernel Mode has full access; User Mode has restricted access.
- Break prevents switch-case fall-through.
- Poor control flow can cause instability and security issues.

---

## Summary

This lab introduced control flow and decision-making concepts in C and operating systems, including loops, switch statements, process scheduling, execution modes, and system security.

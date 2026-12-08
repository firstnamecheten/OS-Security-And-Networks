# Lab 3 - Functions, Fork and Process Creation

## Introduction

This lab introduces C functions and Linux process management. The exercises demonstrate function calls, process creation using fork(), parent-child relationships, process IDs (PID), and memory isolation between processes.

## Learning Objectives

- Understand process creation using fork()
- Understand parent and child processes
- Learn Process IDs (PID)
- Implement functions in C
- Analyze multiple process creation
- Understand memory isolation after fork()

---

## Libraries Used

1. **stdio.h** - Provides input/output functions such as `printf()`.
2. **unistd.h** - Provides system calls such as `fork()` and `getpid()`.
3. **sys/types.h** - Defines system data types such as `pid_t`.

---

## Observation
### Process Creation
- fork() creates a new child process.
- The child process is a copy of the parent process.
- Parent and child execute independently.

### Process IDs (PID)
- Every process has a unique Process ID (PID).
- The operating system uses the PID to identify and manage processes.
- Parent and child processes have different PIDs.

### Functions in C
- Functions help organize code into reusable blocks.
- Functions can be created with or without arguments.
- Functions can return values to the calling program.

### Multiple Process Creation
- Multiple fork() calls create additional processes.
- The number of processes increases as fork() is executed by existing processes.
- Process relationships can be represented using a process tree.

### Memory Isolation
- Parent and child processes have separate memory spaces.
- Changes made by the child process do not affect the parent process.
- Each process maintains its own copy of variables.

---

## Key Concepts

- fork() creates a child process.
- Each process has a unique PID.
- Parent and child processes execute independently.
- Multiple fork() calls increase the number of processes.
- Parent and child maintain separate memory spaces.
- Functions improve code organization and reusability.

---

## Quick Reference

| Command | Purpose |
|----------|----------|
| gcc file.c -o program | Compile C program |
| ./program | Execute program |
| fork() | Create child process |
| getpid() | Get Process ID |
| getppid() | Get Parent Process ID |

---

## Summary

This lab demonstrated function implementation and process management concepts in Linux. It provided practical experience with fork(), process creation, parent-child relationships, process IDs, and memory isolation.

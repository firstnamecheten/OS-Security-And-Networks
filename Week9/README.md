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

## Programs

### 1. Process Creation using fork()

#### Compile and Run

```bash
gcc process_creation.c -o process_creation
./process_creation
```

#### Observation

- fork() creates a child process.
- Parent and child execute independently.
- Both processes print their own PID.

---

### 2. Function Call (No Arguments, No Return Value)

#### Compile and Run

```bash
gcc function1.c -o function1
./function1
```

#### Observation

- The function executes without receiving parameters.
- No value is returned to the caller.

---

### 3. Function Call (With Arguments and Return Value)

#### Compile and Run

```bash
gcc function2.c -o function2
./function2
```

#### Observation

- Arguments are passed to the function.
- The function performs calculations.
- A result is returned to the main program.

---

### 4. Multiple Process Creation using fork()

#### Compile and Run

```bash
gcc multiple_fork.c -o multiple_fork
./multiple_fork
```

#### Observation

- Two fork() calls create multiple processes.
- Total processes created = 4.
- Parent-child relationships can be represented using a process tree.

---

### 5. Parent and Child Memory Isolation

#### Compile and Run

```bash
gcc parent_child_memory.c -o parent_child_memory
./parent_child_memory
```

#### Observation

- Parent and child processes have separate memory spaces.
- Changing a variable in the child does not affect the parent.
- Both processes maintain independent copies of memory.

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

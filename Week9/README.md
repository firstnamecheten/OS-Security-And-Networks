# Lab 9.1 - Functions, Fork and Process Creation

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

---

# Lab 9.2 - Classification of C Functions by Arguments and Return Values

## Introduction

This lab demonstrates the four classifications of C functions based on the presence or absence of arguments and return values.

## Learning Objectives

- Understand function classification in C
- Learn the use of arguments and parameters
- Understand return values
- Improve code modularity and reusability

## Concepts/Theory

| Function Type | Description |
|--------------|-------------|
| No Arguments, No Return Value | Receives no data and returns no result |
| No Arguments, Return Value | Receives no data but returns a result |
| Arguments, No Return Value | Receives data but returns no result |
| Arguments, Return Value | Receives data and returns a result |

- Arguments pass data to a function.
- Return values send results back to the caller.
- Functions improve code organization and reusability.

## Observations

- q1 displayed output without using arguments or return values.
- q2 returned a fixed value to the calling function.
- q3 accepted arguments and displayed the calculated result.
- q4 accepted arguments and returned the calculated result to the caller.
- All programs executed successfully with an exit status of 0.

## Summary

The lab demonstrated all four classifications of C functions. It showed how functions can receive data through arguments, return results to the caller, or perform both operations, improving program organization and reusability.

---

# Lab 9.3 - Process Creation, Execution and Synchronization

## Introduction

This lab demonstrates process creation, execution, and synchronization in Linux using the `fork()` system call. It shows how parent and child processes execute concurrently and coordinate during program execution.

## Learning Objectives

- Understand process creation using `fork()`
- Identify parent and child processes
- Observe concurrent process execution
- Understand process synchronization
- Learn the role of Process IDs (PIDs)

## Concepts/Theory

| Concept | Description |
|----------|----------|
| Process | A program in execution |
| Parent Process | The original process that creates another process |
| Child Process | A new process created using `fork()` |
| PID | Unique Process ID assigned by the operating system |
| fork() | System call used to create a child process |
| Synchronization | Coordination between processes during execution |

- `fork()` creates a new child process.
- Parent and child processes execute independently.
- Each process receives its own PID.
- Synchronization ensures controlled execution and completion of processes.

## Observations

- The parent process created multiple child processes using `fork()`.
- Child processes performed separate calculations independently.
- Parent and child processes executed concurrently.
- The parent process waited for all child processes to complete before terminating.
- The program executed successfully with an exit status of `0`.

## Summary

The lab demonstrated Linux process creation and synchronization using the `fork()` system call. It showed how parent and child processes execute independently, perform separate tasks, and synchronize their execution before program termination.

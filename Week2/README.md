# Lab 3 - Investigating Process Lifecycles and OS Interaction

## Introduction

This lab explores how C programs interact with the Linux operating system through processes, process IDs, exit codes, user input, and execution control.

## Learning Objectives

- Understand processes and process IDs
- Learn PID and PPID concepts
- Understand exit codes
- Practice stdin and stdout
- Use conditional execution

---

## Task 1 - Long Running Process

### Compile

```bash
gcc task1_alive.c -o task1
```

### Run                                                                                                                                                            ```bash
./task1 &
```

### Observation

The process remains active for a short period and can be monitored while running.

---

## Task 2 - Process Identity

### Compile

```bash
gcc task2_identity.c -o task2
```

### Run

```bash
./task2
```

### Observation                                                                                                                                                           Displays the Process ID (PID) and Parent Process ID (PPID), showing that every process has a unique identity.

---

## Task 3 - Exit Codes

### Compile

```bash
gcc task3_exit.c -o task3
```

### Run

```bash
./task3
echo $?
```

### Observation

- `0` = Success
- `1` = Failure

Exit codes allow programs to communicate status to the operating system.                                                       ---                                                                                                                                                                        ## Task 4 - Standard Input and Output

### Compile

```bash
gcc task4_input.c -o task4
```

### Run

```bash
./task4
```

### Observation

Uses `scanf()` to receive user input and `printf()` to display output.

---

## Task 5 - Conditional Execution

### Compile

```bash
gcc task5_control.c -o task5                                                                                                                                ### Run

```bash
./task5
```

### Observation

The program performs different actions based on user input and returns different exit codes.

---

## Key Concepts

- Programs execute as processes.
- Every process has a PID and PPID.
- Exit codes indicate success or failure.
- stdin accepts user input.
- stdout displays output.
- Conditional statements control execution flow.

---

## Summary

The lab demonstrated process creation, process identification, exit codes, user input/output, and interaction between C programs and the Linux operating system.                                                                             ---

---

## Quick Reference

| Command | Purpose |
|----------|----------|
| gcc file.c -o file | Compile program |
| ./file | Run program |
| ps | Show running processes |
| ps aux | Detailed process list |
| echo $? | Show exit code |
| getpid() | Get process ID |
| getppid() | Get parent process ID |
| sleep() | Pause execution |​‌

---

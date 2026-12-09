# Lab 1: Files, APT, and C Programming

## Introduction

This lab introduces basic Linux commands, file management, package management, and C program compilation using GCC. The objective is to become familiar with creating, editing, compiling, and executing programs within a Linux environment.

---

## Learning Objectives

- Learn basic Linux file operations.
- Learn package management using APT.
- Understand C program compilation using GCC.
- Learn how to execute compiled programs.
- Understand the software development workflow.

---

## How to Run

### Compile

```bash
gcc hello.c -o hello_program
```

### Execute

```bash
./hello_program
```

---

## Expected Result

The program displays a greeting message and demonstrates basic C program execution.

Example:

```text
Hello World
```

---

## Summary

This lab successfully demonstrated Linux file management, software installation using APT, C source code compilation, and program execution using GCC.

---

# Lab 2 - C Programming Basics

## Introduction

This lab introduces basic C programming concepts including program structure, compilation, execution, variables, and output generation.

## Learning Objectives

- Understand C program structure
- Compile and run C programs
- Create and execute source files
- Verify program output

---

## Programs

### Compile and Run

```bash
gcc hello.c -o hello
./hello
```

```bash
gcc hello1.c -o hello1
./hello1
```

```bash
gcc hello2.c -o hello2
./hello2
```

```bash
gcc hello3.c -o hello3
./hello3
```

```bash
gcc hello4.c -o hello4
./hello4
```

```bash
gcc hello5.c -o hello5
./hello5
```

```bash
gcc hello6.c -o hello6
./hello6
```

## Observation

All programs compiled successfully and displayed their expected output.

## Summary

The lab demonstrated C source code creation, compilation using GCC, program execution, and output verification in Linux.

---

# Lab 2.1 - C Libraries, Linking and ELF Structure

## Introduction

This lab explores C libraries, static and dynamic linking, and the structure of ELF executables in Linux.

## Learning Objectives

- Understand C libraries
- Compare static and dynamic linking
- Explore ELF executables
- Use `ldd` and `readelf` 

---

## Program

### procinfo.c

Displays:

- Process ID (PID)
- Parent Process ID (PPID)
- Current Time
- Executable Path

---

## Static Executable

### Compile

```bash
gcc -static procinfo.c -o procinfo_static
```

### Run​‌
```bash
./procinfo_static
```

### Observation

The executable contains all required library code and runs independently.

---

## Dynamic Executable

### Compile

```bash
gcc procinfo.c -o procinfo_dynamic
```

### Run

```bash
./procinfo_dynamic
```

### Observation​‌
The executable loads shared libraries at runtime.

---

## Check Dependencies

```bash
ldd procinfo_dynamic
```

Displays shared libraries such as:

```text
libc.so.6
ld-linux
```

---

## Inspect ELF Header

```bash
readelf -h procinfo_dynamic
```

Displays:
- ELF type
- Architecture
- Entry point
- Program headers
- Section headers

---

## Static vs Dynamic Linking

| Feature | Static | Dynamic |
|----------|----------|----------|
| Size | Larger | Smaller |
| Libraries | Included | External |
| Memory Usage | Higher | Lower |
| Updates | Recompile Required | Shared Library Updates |

---

## Key Concepts

- Header files provide declarations.
- Libraries contain executable code.
- Static executables are self-contained.
- Dynamic executables use shared libraries.
- ELF files can be inspected with Linux tools.                                        

---

## Quick Reference

| Command | Purpose |
|----------|----------|
| gcc procinfo.c -o procinfo_dynamic | Build dynamic executable |
| gcc -static procinfo.c -o procinfo_static | Build static executable |
| ./procinfo_dynamic | Run dynamic executable |
| ./procinfo_static | Run static executable |
| ldd file | Show dependencies |
| readelf -h file | Show ELF header |
| ls -lh | Check file size |

---

## Summary

The lab demonstrated C libraries, static and dynamic linking, executable dependencies, and ELF structure analysis using Linux development tools.​‌




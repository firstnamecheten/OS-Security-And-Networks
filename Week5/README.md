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
# CPU Scheduling with SJF (Preemptive and Non-Preemptive)

## Introduction

This task investigates CPU scheduling using the Shortest Job First (SJF) algorithm in both Preemptive and Non-Preemptive modes.

## Learning Objectives

- Understand SJF scheduling
- Compare Preemptive and Non-Preemptive methods
- Calculate Waiting Time and Turnaround Time
- Analyze scheduling performance using Gantt charts

## Observations

- SJF selects the process with the shortest burst time
- Preemptive SJF can interrupt a running process. It does "context switching" according to lower burst time. It there is tiebreak FCFS rule is applied.
- Non-Preemptive SJF runs a process until completion. It does not have "context switching". It there is tiebreak FCFS rule is applied.
- Preemptive SJF generally produced lower AWT and ATT in this CPU Scheduling task.

## Formula

- Turnaround Time (TT) = CT - AT
- Waiting Time (WT) = TT - BT

## Summary

The task compared Preemptive and Non-Preemptive SJF scheduling methods using Gantt charts, AWT and ATT. The results showed how scheduling decisions affect waiting time and turnaround time, and helped identify the better scheduling approach.

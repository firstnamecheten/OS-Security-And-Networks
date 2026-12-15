# Lab 7 - Sample OS Process Control Block (PCB) Table Using C Structures

## Introduction
This lab demonstrates how C structures can be used to simulate an Operating System Process Control Block (PCB). An array of PCB structures is used to represent an OS Process Table containing multiple processes. 【1-80efb7】

## Learning Objectives
- Understand the purpose of a Process Control Block (PCB).
- Learn how structures store related process information.
- Use an array of structures to create a Process Table.
- Understand process states, Program Counter, and CPU registers.
- Learn the concepts of memory alignment, structure padding, and context switching. 【1-80efb7】

## How to Run the Code
### Compile the Program
```bash
gcc struct_PCB.c -o struct_PCB

## What Result to Expect

The program should display an OS Process Table showing:

- Process ID (PID)
- Process State
- Program Counter (PC)
- Burst Time

Process states:
- X = Running
- R = Ready
- W = Waiting

## Results

- PID 101 is in the Running state.
- PID 102 is in the Ready state.
- PID 103 is in the Waiting state.
- Process information is stored in a PCB structure.
- Multiple PCB structures form the Process Table.

## Conclusion

This lab demonstrated how structures and arrays can be used to create an OS Process Table. It improved understanding of PCB organization, process states, context switching, memory alignment, and structure padding.

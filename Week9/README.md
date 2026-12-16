# Lab 7 - Sample OS Process Control Block (PCB) Table Using C Structures

## Introduction
This lab demonstrates how C structures can be used to simulate an Operating System Process Control Block (PCB). An array of PCB structures is used to represent an OS Process Table containing multiple processes. 

## Learning Objectives
- Understand Process Control Blocks (PCBs)
- Store process information using structures
- Create a Process Table using an array of structures
- Understand process states and context switching
- Learn the concepts of memory alignment and structure padding.

### Compile and Run the Program
```bash
gcc struct_PCB.c -o struct_PCB
./struct_PCB
```

## What Result to Expect
The program should display an OS Process Table showing:

- Process ID (PID)
- Process State
- Program Counter (PC)
- Burst Time

## Results
- PID 101: Running (X), PC = 0x4000, Burst Time = 50
- PID 102: Ready (R), PC = 0x5000, Burst Time = 30
- PID 103: Waiting (W), PC = 0x6000, Burst Time = 80

## Conclusion
This lab demonstrated how structures and arrays can be used to create an OS Process Table and manage process information.

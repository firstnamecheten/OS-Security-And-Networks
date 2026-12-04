# Lab 2 - CPU Scheduling Algorithms

## Introduction
This lab implemented CPU scheduling algorithms including FCFS, SJF, Round Robin, Priority Scheduling, and SRTF. Gantt charts and scheduling metrics were calculated for each workload.

## Learning Objectives
- Understand CPU scheduling algorithms
- Draw Gantt charts
- Calculate Completion Time (CT)
- Calculate Turnaround Time (TAT)
- Calculate Waiting Time (WT)
- Calculate Average TAT and Average WT

## Algorithms Used
- First Come First Served (FCFS)
- Non-Preemptive Shortest Job First (SJF)
- Round Robin (RR)
- Non-Preemptive Priority
- Preemptive Priority
- Shortest Remaining Time First (SRTF)

## Formulas
```text
TAT = CT - AT
WT = TAT - BT
Average TAT = ΣTAT / n
Average WT = ΣWT / n

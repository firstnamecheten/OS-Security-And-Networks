# Lab 8.1 - CPU Scheduling with SJF (Preemptive and Non-Preemptive)

## Introduction

This task investigates CPU scheduling using the Shortest Job First (SJF) algorithm in both Preemptive and Non-Preemptive modes.

## Learning Objectives

- Understand SJF scheduling
- Compare Preemptive and Non-Preemptive methods
- Calculate Waiting Time and Turnaround Time
- Analyze scheduling performance using Gantt charts

## Observations

- SJF selects the process with the shortest burst time
- Preemptive SJF can interrupt a running process. It does "context switching" according to lower burst time. It there is tiebreak FC>
- Non-Preemptive SJF runs a process until completion. It does not have "context switching". It there is tiebreak FCFS rule is applie>
- Preemptive SJF generally produced lower AWT and ATT in this CPU Scheduling task.

## Formula

- Turnaround Time (TT) = CT - AT
- Waiting Time (WT) = TT - BT

## Summary

The task compared Preemptive and Non-Preemptive SJF scheduling methods using Gantt charts, AWT and ATT. The results showed how sched>

------

# Lab 8.2 - CPU Scheduling Algorithms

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

TAT = CT - AT

WT = TAT - BT

Average TAT = ΣTAT / n

Average WT = ΣWT / n

## Observation
All scheduling problems were solved using the required algorithms. Gantt charts, completion times, turnaround times, waiting times, and averages were calculated according to the given rules.

## Summary
The lab demonstrated the implementation and analysis of CPU scheduling algorithms. Different scheduling techniques produced different execution orders and performance metrics, illustrating how process scheduling affects system efficiency.

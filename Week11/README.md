# Lab 8 - Analysis of POSIX Threads: From Creation and Synchronization to Parallel Performance Evaluation


## Introduction
This lab demonstrates thread creation, synchronization, concurrency, argument passing, and parallel execution using POSIX threads in C.

## Learning Objectives
1. Create threads using pthread_create().
2. Synchronize threads using pthread_join().
3. Pass data using pointers.
4. Understand concurrency.
5. Compare sequential and parallel performance.

## Compile and Run

```bash
gcc thread.c -o thread -pthread
./thread

gcc thread_join.c -o thread_join -pthread
./thread_join

gcc loop_thread.c -o loop_thread -pthread
./loop_thread

gcc pointer_arg.c -o pointer_arg -pthread
./pointer_arg

gcc sequential_execution.c -o sequential_execution -pthread
./sequential_execution

gcc parallel_execution.c -o parallel_execution -pthread
./parallel_execution
```

## What Result to Expect
1. Thread Creation: Main thread may finish early.
2. Synchronization: Both threads finish.
3. Concurrency: Both threads complete 5 iterations.
4. Arguments: Displays 10 and USA.
5. Sequential: Functions run one after another.
6. Parallel: Threads run concurrently.

## Results
1. Thread Creation: Only main thread message.
2. Synchronization: Both thread messages.
3. Concurrency: 5 iterations per thread.
4. Arguments: Integer 10 and string USA.
5. Sequential: 7.158 seconds, 93% CPU.
6. Parallel: 3.471 seconds, 199% CPU.

Speedup: 2.06x

## Summary
This lab demonstrated POSIX thread creation, synchronization, and concurrency. Parallel execution was faster than sequential execution, achieving a 2.06x speedup.

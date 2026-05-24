# OS Lab Work Summary (Labs 1-9)

This document provides a summary of the tasks and concepts covered in the Operating Systems (OS) labs from Lab 1 to Lab 9.

## LAB 1: Environment Setup
*   **Topic**: Setting up the development environment.
*   **Tasks**: Setup a Linux environment on your PC using WSL (Windows Subsystem for Linux) Ubuntu.

## LAB 2: Unix Commands Practice
*   **Topic**: Familiarization with basic Unix/Linux commands.
*   **Commands Covered**: `ls`, `pwd`, `cd`, `mkdir`, `rmdir`, `cp`, `mv`, `rm`, `uname`, `locate`, `touch`, `cat`, `man`, `clear`, `ps`, `grep`, `echo`, `wget`, `whoami`, `sort`, `cal`, `whereis`, `df`.
*   **Tasks**: Test all these commands on the Linux environment.

## LAB 3: System Calls
*   **Topic**: Introduction to System Calls in Linux.
*   **Concepts**: Process management, file manipulation, device manipulation, communication, and protection.
*   **Tasks**: 
    *   Learn and implement `write()`, `read()`, and `open()` system calls using C and `<unistd.h>`.
    *   Understand file descriptors: standard input (`0`), standard output (`1`), standard error (`2`).

## LAB 4: Process Management
*   **Topic**: Process creation and management.
*   **Tasks**: 
    *   Create child processes using `fork()`.
    *   Make parent processes wait for child processes using `wait()`.
    *   Retrieve process IDs using `getpid()` and parent process IDs using `getppid()`.

## LAB 5: Multithreading
*   **Topic**: Thread creation and execution.
*   **Tasks**: 
    *   Implement basic multithreading in C using the POSIX threads library (`<pthread.h>`).
    *   Create threads with `pthread_create()`.
    *   Wait for thread completion with `pthread_join()`.

## LAB 6: Process Synchronization
*   **Topic**: Mechanisms to avoid race conditions.
*   **Tasks**: 
    *   Implement **Mutex locks**.
    *   Implement **Peterson's Algorithm**.
    *   Learn about **Semaphores**.

## LAB 7: CPU Scheduling Algorithms
*   **Topic**: CPU scheduling mechanisms.
*   **Tasks**: 
    *   Implement various scheduling algorithms with `0` arrival time.
    *   Implement various scheduling algorithms with different arrival times.

## LAB 8: Page Replacement and Partitioning
*   **Topic**: Memory Management techniques.
*   **Tasks**: 
    *   Implement Page Replacement Algorithms:
        *   **FIFO** (First-In, First-Out)
        *   **LFU** (Least Frequently Used)
        *   **LRU** (Least Recently Used)
        *   **MFU** (Most Frequently Used)
    *   Implement **Fixed and Variable Partitioning**.

## LAB 9: Disk Scheduling Algorithms
*   **Topic**: Disk arm scheduling mechanisms.
*   **Tasks**: Implement Disk Scheduling Algorithms:
    *   **FCFS** (First-Come, First-Serve)
    *   **SSTF** (Shortest Seek Time First)
    *   **SCAN**
    *   **C-SCAN**
    *   **LOOK**
    *   **C-LOOK**

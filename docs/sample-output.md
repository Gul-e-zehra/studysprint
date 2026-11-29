
# StudySprint - Sample Output

This document demonstrates the actual console output of the StudySprint application during a sample execution.

## 1. Main Menu and Task Creation

```text
=================================
          STUDYSPRINT
   Student Study Planner
=================================
4 saved task(s) loaded.

========== MAIN MENU ==========
1. Add a Study Task
2. View All Tasks
3. Search for a Task
4. Mark Task as Completed
5. View Progress Summary
6. Exit
===============================
Enter your choice: 1

--- ADD A STUDY TASK ---
Enter task ID: 106
Enter task name: calculus quiz
Enter subject: calculus
Priority (1=Low, 2=Medium, 3=High): 3
Days remaining until deadline (0=Today): 2
Estimated study time in minutes: 120

Task added and saved successfully!
```

## 2. Viewing All Tasks

```text
--- ALL STUDY TASKS ---

Task ID: 101
Task: ict assignment
Subject: ict
Priority: High
Days remaining: 2
Estimated study time: 120 minutes
Status: Completed

Task ID: 102
Task: cpp project
Subject: Computer programming
Priority: High
Days remaining: 0
Estimated study time: 180 minutes
Status: Pending
WARNING: This task is due TODAY!
HIGH PRIORITY TASK!

Task ID: 103
Task: english presentation
Subject: English
Priority: Medium
Days remaining: 2
Estimated study time: 120 minutes
Status: Pending

Task ID: 109
Task: workshop lab
Subject: workshop
Priority: High
Days remaining: 4
Estimated study time: 60 minutes
Status: Completed

Task ID: 106
Task: calculus quiz
Subject: calculus
Priority: High
Days remaining: 2
Estimated study time: 120 minutes
Status: Pending
HIGH PRIORITY TASK!
```

## 3. Searching for a Task

```text
--- SEARCH FOR A TASK ---
Enter task ID: 103

Task ID: 103
Task: english presentation
Subject: English
Priority: Medium
Days remaining: 2
Estimated study time: 120 minutes
Status: Pending
```

## 4. Completing a Task

```text
--- COMPLETE A TASK ---
Enter task ID: 106

Congratulations! Task completed!
You earned 10 StudySprint points!
```

## 5. Study Progress Summary

```text
--- STUDY PROGRESS SUMMARY ---
Total tasks: 5
Completed tasks: 3
Pending tasks: 2
Remaining study time: 300 minutes
Total points earned: 30
Completion rate: 60%
Keep going! Every completed task counts!
```

## 6. Exiting the Program

```text
Your tasks have been saved.
Thank you for using StudySprint!
```

## Summary

The sample execution demonstrates task creation, task viewing, searching, task completion, deadline warnings, progress tracking, and saving records before exiting.

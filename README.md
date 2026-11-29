
# StudySprint: A Student Study Planner and Deadline Tracker

## Project Overview

StudySprint is a menu-driven C++ application developed to help university students organize their academic tasks, manage deadlines, and monitor their study progress.

The application provides a simple way to record study tasks, track their priorities, search for specific tasks, and maintain a record of completed work.

## Features

- **Add Study Tasks:** Record task ID, task name, subject, priority, days remaining, and estimated study time.
- **View All Tasks:** Display all recorded academic tasks.
- **Search Tasks:** Find a task using its unique ID.
- **Task Completion:** Mark tasks as completed and earn 10 points.
- **Deadline Warnings:** Identify tasks due today or tomorrow.
- **Priority Alerts:** Highlight high-priority tasks.
- **Progress Summary:** Display total, completed, and pending tasks, remaining study time, and completion percentage.
- **File Persistence:** Save task records in a text file and load them when the program starts.
- **Input Validation:** Handle invalid numerical entries and duplicate task IDs.

## Technologies and Concepts Used

- Programming Language: C++
- Development Environment: Dev-C++
- Structures and Arrays
- Variables and Data Types
- Strings
- Conditional Statements
- Loops
- Switch Statements
- User-Defined Functions
- File Handling (`ifstream` and `ofstream`)
- Input Validation

## How to Run

1. Download or clone this repository.
2. Open `main.cpp` in Dev-C++ or another C++ IDE.
3. Compile and run the program.
4. Follow the numbered menu options displayed in the console.

The program automatically loads previously saved task records from `tasks.txt`, if available.

## Project Structure

```text
StudySprint/
│
├── main.cpp
├── StudySprint_Report.pdf
├── README.md
│
docs/
├── flowchart.png
└── screenshots/
    ├── screenshot1.png
    ├── screenshot2.png
    ├── screenshot3.png
    ├── screenshot4.png
    ├── screenshot5.png
    ├── screenshot6.png
    └── screenshot7.png
└── tests/
    ├── test-cases.md
    └── AI_DISCLOSURE.md
```

## Limitations

- The application uses a console-based interface.
- Deadlines are entered manually as the number of days remaining.
- It does not provide automatic desktop or mobile notifications.
- The program supports a maximum of 100 tasks.
- It is designed for individual use.

## Future Improvements

- Develop a graphical user interface.
- Add automatic calendar-based deadline calculations.
- Introduce desktop notifications.
- Expand task storage capacity.
- Add more detailed progress statistics.

## Author

**Gul-e-zehra Shoro**

Student ID: 133-26-0008

Department of Computer Systems Engineering  
Sukkur IBA University

Course: Computer Programming  
Semester: Fall 2026

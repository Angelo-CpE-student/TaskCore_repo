# TASKCORE

**A terminal-based task management application built with C++.**



TASKCORE is a simple command-line application designed to help users organize and manage their daily tasks through an interactive and colorful terminal interface.

## Preview



![TASKCORE Main Menu](taskcore_screenshots/taskcore_main_menu.png)

![Completing Tasks](taskcore_screenshots/task_core_complete_task.png)

![Task List](taskcore_screenshots/taskcore_view_tasks.png)



## Features

- **Add Tasks** – Register multiple tasks in one session.
- **View Tasks** – Display all registered tasks.
- **Remove Tasks** – Remove tasks from the list.
- **Persistent Storage** – Save and retrieve tasks using file handling.
- **Input Validation** – Handle invalid user inputs.
- **Interactive Interface** – Navigate through a menu-driven terminal interface.

## Built With

- **C++** – Core programming language.
- **STL** – Uses `vector` for dynamic task storage.
- **File Handling** – Uses `fstream` to store task records.
- **Windows Console API** – Supports console-specific functionality.

## Project Structure
```
TASKCORE/
├── main.cpp
├── README.md
├── .gitignore
└── taskcore_screenshots/
    ├── task_core_complete_task.png
    ├── taskcore_ending_screen.png
    ├── taskcore_main_menu.png
    └── taskcore_view_tasks.png
    
```

## How to Run

1. Clone or download this repository.
2. Open `main.cpp` using a C++ IDE or compiler.
3. Compile the source code using a compatible C++ compiler.
4. Run the generated executable.
5. Make sure `to_do.txt` is accessible from the program's working directory.

**Note:** TASKCORE currently uses Windows-specific functionality and is designed for Windows environments.

## Learning Objectives

This project was developed to practice and apply fundamental C++ programming concepts, including:

- Functions
- Conditional statements and switch structures
- Loops and input validation
- Vectors
- File input and output operations
- Basic application flow and user interface design

## Project Status

**Version 1.0 — Completed**



TASKCORE is a personal beginner project developed to strengthen my understanding of C++ and explore the development of interactive terminal applications.


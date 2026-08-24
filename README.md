# To-Do List Application

A simple command-line To-Do List Application developed in C++ as part of the Saiket Systems Internship Task 2.

## Features

- Add new tasks
- View all tasks
- Mark tasks as completed
- Remove tasks
- Handle empty task lists
- Exit the application safely

## Technologies Used

- C++
- Standard Template Library (STL)
- `vector`
- `string`
- Command Line Interface (CLI)

## How to Run

### Compile

Using g++:

~~~bash
g++ main.cpp -o todo_app.exe
~~~

### Run

~~~bash
./todo_app.exe
~~~

## Application Menu

~~~text
========== TO-DO LIST APPLICATION ==========
1. Add Task
2. View Tasks
3. Mark Task as Completed
4. Remove Task
5. Exit
============================================
~~~

## How It Works

### Add Task

Enter a task description to add a new task to the list. New tasks are initially marked as **Pending**.

### View Tasks

Displays all available tasks along with their current status.

### Mark Task as Completed

Select a task number to change its status from **Pending** to **Completed**.

### Remove Task

Select a task number to permanently remove it from the To-Do List.

### Exit

Select option `5` to safely close the application.

## Project Structure

~~~text
Saiket-Systems-Task-2-ToDo-List/
├── main.cpp
└── README.md
~~~

## Concepts Used

- C++ Structures
- Functions
- Vectors
- Strings
- Conditional Statements
- Switch-Case
- Loops
- User Input and Output
- Basic CRUD Operations

## Internship Information

**Organization:** Saiket Systems  
**Task:** Task 2 — To-Do List Application  
**Programming Language:** C++

## Author

**Raunak Rajput**
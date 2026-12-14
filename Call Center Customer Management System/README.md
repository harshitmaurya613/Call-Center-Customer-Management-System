# Call Center Customer Management System

A simple, menu-driven console application written in C that manages customer calls and call center agents. Normal and priority calls are handled with a Queue and a Deque, while a Circular Queue tracks available agents.

## Project Overview

| Item | Details |
|---|---|
| Project Name | Call Center Customer Management System |
| Programming Language | C |
| Category | Data Structures and Algorithms |
| Application Type | Console-based |

## Data Structures Used

| Concept | Application |
|---|---|
| Structure | Stores customer ID and name. |
| Queue | Manages normal customer calls (FIFO). |
| Deque | Manages priority customer calls. |
| Circular Queue | Manages available call center agents and reuses empty positions. |
| Array | Stores customer and agent information. |
| Functions | Divides the program into separate modules. |

## Features

### 1. Customer Registration Module
- Accepts the customer's name.
- Generates a unique customer ID.
- Adds the customer to the normal or priority call queue.
- Checks queue capacity before adding a call.

### 2. Call Management Module
- Processes priority calls before normal calls.
- Handles normal calls using FIFO order.
- Displays customer details.
- Updates waiting call records.

### 3. Agent Management Module
- Assigns available agents to calls.
- Releases busy agents after a call is completed.
- Displays available agents.
- Reuses empty agent positions using a Circular Queue.

### 4. Display Module
- Displays all waiting customers.
- Shows normal and priority calls separately.
- Displays available agents.

## Requirements

- GCC compiler
- A C-supported IDE or terminal

## Installation and Compilation

Compile the program with GCC:

```bash
gcc main.c -o callcenter
```

## Running the Application

**Linux / macOS:**

```bash
./callcenter
```

**Windows:**

```bash
callcenter.exe
```

After launching, use the on-screen menu to choose the operation you want to perform.

## Expected Output

The application provides an interactive menu that supports:

- Successful customer registration
- Normal and priority call management
- Priority-based call processing
- Agent assignment and release
- Displaying waiting customers
- Displaying available agents

## Project Objective

This project shows how Queue, Deque, and Circular Queue can be combined to solve a real-world call center problem. It also strengthens understanding of arrays, structures, functions, and common data structure operations in C.

## Future Improvements

- Store customer records permanently in a file
- Add customer phone numbers
- Maintain a complete call history
- Record call date and time
- Generate customer service reports
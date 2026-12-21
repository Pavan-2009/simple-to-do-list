**Simple To-Do List Management System in C**

A menu-driven console program to manage daily tasks. This is a prototype.

**Features**

- Add a task
- Show all tasks
- Mark a task as done
- Delete a task
- Exit the program

**Requirements**

A C compiler such as GCC.

**How to Run**

1. Save the code as todo.c
2. Compile: gcc todo.c -o todo
3. Run: ./todo (on Windows, type todo)

**Menu**

- 1: Add a task
- 2: Show tasks
- 3: Mark a task as done
- 4: Delete a task
- 0: Exit

**Limitations**

- Stores up to 50 tasks, each up to 99 characters
- Tasks are lost when the program closes
- Typing a non-number for a menu choice or task number ends the program

**Future Improvements**

- Save tasks to a file
- Edit tasks
- Add due dates and priorities

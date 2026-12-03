# Dynamic Stack and Queue

## Project Overview

This C++ project demonstrates the implementation and manipulation of dynamic stacks and queues using classes. The program allows users to add, remove, and display integer values through an interactive menu.

## Skills Used

- C++ programming
- Dynamic stacks
- Dynamic queues
- Classes and objects
- Object-oriented programming
- Dynamic data structures
- User input and menu navigation

## Program Features

- Add integer values to a stack.
- Add integer values to a queue.
- Remove values from either data structure.
- Display the current contents of both structures.
- Handle empty stacks and queues.
- Continue running until the user chooses to exit.

## Data Structures

### Stack (LIFO)

The stack follows the Last In, First Out principle.

- `push()` — Adds a value to the stack.
- `pop()` — Removes the most recently added value.
- `print()` — Displays values from top to bottom.

### Queue (FIFO)

The queue follows the First In, First Out principle.

- `enqueue()` — Adds a value to the rear of the queue.
- `dequeue()` — Removes a value from the front.
- `print()` — Displays values from front to rear.

## Program Menu

```text
1) Print stack and queue
2) Add a value to stack
3) Add a value to queue
4) Remove a value from stack
5) Remove a value from queue
Enter an option, 0 to quit:
```

## Example Output

```text
Stack: 34 17
Queue: 22 44

Enter an option, 0 to quit: 4
Value removed from stack: 34

Enter an option, 0 to quit: 5
Value removed from queue: 22

Enter an option, 0 to quit: 1

Stack: 17
Queue: 44
```

## Project Requirements

- Use the `DynIntStack` and `DynIntQueue` classes.
- Contain the entire program in one `.cpp` file.
- Do not use STL stack or queue templates.
- Add a public `void print()` member function to each class.
- Handle attempts to remove values from empty structures.
- Match the required assignment output format.

## Learning Objectives

- Understand the differences between stacks and queues.
- Apply LIFO and FIFO principles.
- Practice implementing dynamic data structures.
- Develop experience with C++ classes and member functions.
- Create an interactive, menu-driven program.
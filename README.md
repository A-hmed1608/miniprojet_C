# Projet - Data Structures in C

## Description
This project implements fundamental data structures in C:
- **Linked Lists** (`listeschainees`)
- **Queues** (File)
- **Stacks** (Pile)

A menu-driven interface allows users to interact with these data structures and perform various operations.

## Features
- Create and manage linked lists
- Add/remove elements at different positions
- Queue operations (enqueue, dequeue)
- Stack operations (push, pop)
- Display contents of data structures
- Check if structures are empty
- Get the length of structures

## Project Structure
```
projet1/
├── main.c              # Main program with menu interface
├── listeschainees.c    # Linked list implementation
├── listeschainees.h    # Linked list header
├── collection.c        # Queue and stack implementation
├── collection.h        # Queue and stack header
├── header.c            # Additional utilities
├── header.h            # Header for utilities
└── README.md           # This file
```

## Compilation

### Using GCC (Linux/MinGW):
```bash
gcc -o projet1.exe main.c collection.c header.c listeschainees.c -Wall -Wextra
```

### Using Code::Blocks:
1. Open `projet1.cbp` in Code::Blocks
2. Click Build → Build or press Ctrl+F9
3. Click Build → Run or press Ctrl+F10

## Usage

Run the program:
```bash
./projet1.exe
```

A menu will appear with options:
- **1**: Add element to end of list
- **2**: Display list
- **3**: Add element to beginning of list
- **4**: Insert element at specific position
- **5**: Remove element by value
- **6**: Clear list
- **7**: Get list length
- **8**: Submenu for queues and stacks
- **0**: Exit

## Author
[SAMRANE Ahmed]



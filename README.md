# Student Record Management System

## About the Project

The Student Record Management System is a menu-driven C project developed using Linux Ubuntu.

This project is used to maintain student details such as roll number, name, and percentage. It allows users to add, delete, modify, display, and sort student records.

Student information is stored in a file so that the saved records can be accessed again when the program is executed.

## Features

1. Add new student records.
2. Delete records using roll number or name.
3. Display all student details.
4. Modify student name and percentage.
5. Search records by roll number, name, or percentage.
6. Automatically assign roll numbers.
7. Sort student records by name.
8. Sort student records by percentage.
9. Save student details in a file.
10. Load saved records when the program starts.
11. Validate percentage between 0 and 100.

## Software Requirements

- Operating System: Ubuntu Linux
- Programming Language: C
- Compiler: GCC
- Text Editor: Vim

## Files Used

- `main.c` – Main menu and program execution.
- `stud.h` – Structure and function declarations.
- `stud_add.c` – Adding student records.
- `stud_del.c` – Deleting student records.
- `stud_show.c` – Displaying student records.
- `stud_mod.c` – Modifying student records.
- `stud_save.c` – Saving and loading records.
- `stud_sort.c` – Sorting student records.

## How to Compile

Open the terminal in the project folder and enter:

```bash
cc main.c stud_add.c stud_del.c stud_show.c stud_mod.c stud_save.c stud_sort.c
```

## How to Run

```bash
./a.out
```

## Data Storage

Student records are stored in a file named `student.dat`.

Saved records are loaded automatically when the program starts.

## Conclusion

This project helps in understanding C programming concepts such as structures, pointers, linked lists, dynamic memory allocation, and file handling.

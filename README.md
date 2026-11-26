# Student Record Management System

A menu-driven C project using a singly linked list (`SLL`), dynamic memory allocation (`malloc` / `free`), modular source files, sorting, list reversal, and plain-text file storage (`student.dat`).

## Files
- `student.h` — Structure (`SLL`) and function declarations
- `stud_main.c` — Main menu, sorting, reversal, delete all, and exit
- `stud_add.c` — Add a student record
- `stud_del.c` — Delete a record by roll number or name
- `stud_show.c` — Show all student records
- `stud_mod.c` — Modify a student record
- `stud_save.c` — Save and load records in `student.dat` (`rollno|name|percentage`)
- `Makefile` — Build configuration
- `student.dat` — Saved records file

## Compile and Run
gcc stud_main.c stud_add.c stud_del.c stud_show.c stud_mod.c stud_save.c -o student
./student

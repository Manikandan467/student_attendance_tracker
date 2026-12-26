# Student Attendance Tracker

## Mini Project -- 26GE005 Problem Solving Using C

A simple menu-driven student attendance management system developed
using the C programming language. The program allows the user to add
student details, mark attendance, view attendance records, search for a
student using their roll number, and calculate attendance percentage.

The project demonstrates the use of structures, functions, arrays or
record storage, and file handling in a beginner-level C application.

## Project Details

- **Project title:** Student Attendance Tracker
- **Course:** 26GE005 -- Problem Solving Using C
- **Department:** Artificial Intelligence and Data Science
- **Institution:** Bannari Amman Institute of Technology, Sathyamangalam
- **Team number:** 
- **Course faculty:** Dr.GOMATHI R

## Team Members

| No. | Student Name | Register Number |
|---|---|---|
| 1 | MANIKANDAN L | 7376262AD258 |
| 2 | MOHAMMED AYMAN S | 7376262AD265 |
| 3 | KUMARAVEL E | 7376262AD244 |

## Features

The Student Attendance Tracker provides the following features:

1. **Add a student** – Enter and store a student's details in the
   attendance system.
2. **Mark attendance** – Record whether a student is Present (1) or
   Absent (0).
3. **Display attendance records** – View the saved student attendance
   details.
4. **Search for a student** – Find a student's record using their roll
   number.
5. **Calculate attendance percentage** – Calculate the percentage of
   classes attended by a student.
6. **Save records** – Store student records in `attendance.dat` so that
   the information remains available after the program is closed.

## C Concepts Used

The project demonstrates these fundamental C programming concepts:

- Structures for grouping student information
- Functions for dividing the program into manageable tasks
- File handling to save and retrieve attendance records
- Variables and data types
- Conditional statements such as `if-else`
- Loops for repeating menu operations and processing records
- Arrays or record-based data handling, as used in the implementation
- Standard input and output using `scanf()` and `printf()`

## Requirements

- A computer running Windows, Linux or macOS
- A C compiler such as GCC
- MinGW on Windows, if GCC is not already available
- A text editor or IDE such as VS Code or Code::Blocks

## Files in This Repository

Add the project files to the repository using a structure similar to the
following:

```text
Student-Attendance-Tracker/
├── attendance_tracker.c
├── README.md
└── attendance.dat
```

- `attendance_tracker.c` contains the C source code.
- `README.md` contains the project description and instructions.
- `attendance.dat` is created by the program when student records are
  first saved. It stores the attendance data for later use.

If screenshots are required for submission, create a `screenshots/`
folder and add genuine screenshots of the program running.

## How to Compile and Run

### Using GCC on Linux or macOS

Open a terminal in the project folder and run:

```bash
gcc attendance_tracker.c -o attendance_tracker
./attendance_tracker
```

### Using GCC on Windows

Open Command Prompt or the VS Code terminal in the project folder and
run:

```bat
gcc attendance_tracker.c -o attendance_tracker.exe
attendance_tracker.exe
```

If GCC is not recognised, install and configure a C compiler before
running these commands.

## Attendance Input

When marking attendance, enter:

- `1` for **Present**
- `0` for **Absent**

Each time attendance is marked for a student, that student's total
number of classes increases by one. The attendance percentage is
calculated using the number of classes attended and the total number of
classes recorded.

## Sample Run

The following is an illustrative example of how the menu and attendance
input may appear. The exact wording may differ depending on the final
program implementation.

```text
--- STUDENT ATTENDANCE TRACKER ---
1. Add Student
2. Mark Attendance
3. Display Attendance Records
4. Search Student
5. Calculate Attendance Percentage
6. Exit

Enter your choice: 2
Enter student roll number: 101
Enter attendance (1-Present, 0-Absent): 1
Attendance marked successfully.
```

## Testing

Test the main functions using suitable sample student records.

| Operation / Test | Example input | Expected behaviour |
|---|---|---|
| Add student | Student details | Student record is added |
| Mark present | `1` | Present count is updated |
| Mark absent | `0` | Total class count is updated |
| Display records | Select display option | Stored student records are shown |
| Search student | Existing roll number | Matching student record is shown |
| Search invalid student | Unknown roll number | Student-not-found message is shown |
| Calculate percentage | Existing student record | Attendance percentage is displayed |
| File storage | Close and reopen program | Previously saved records can be loaded |
| Invalid menu option | An unsupported choice | Appropriate error message is displayed |
| Exit | Select exit option | Program terminates |

Run each test with the final program and confirm the actual output
before marking the test as passed. The expected behaviour should be
adjusted if the implemented menu or validation messages differ.

## How It Works

1. The program starts and displays the attendance management menu.
2. The user selects an operation from the menu.
3. To add a student, the user enters the required student details.
4. To mark attendance, the user selects a student and enters `1` for
   Present or `0` for Absent.
5. The program updates the student's attendance information.
6. The user can display all records or search for a particular student
   using the roll number.
7. The attendance percentage is calculated from the recorded attendance
   and total classes.
8. The program stores records in `attendance.dat` so they can be used
   again when the program is run later.
9. The menu continues until the user chooses the exit option.

## Attendance Percentage

The attendance percentage is calculated using the formula:

```text
Attendance Percentage =
(Number of Classes Present / Total Number of Classes) * 100
```

For example, if a student is present for 8 out of 10 recorded classes:

```text
Attendance Percentage = (8 / 10) * 100
                       = 80%
```

## Future Enhancements

- Add options to edit or delete student details.
- Add separate attendance reports for different dates.
- Display students whose attendance is below a specified percentage.
- Improve validation for incorrect or duplicate roll numbers.
- Add password-based access for authorised users.
- Export attendance reports to a text or CSV file.
- Develop a graphical user interface for easier use.



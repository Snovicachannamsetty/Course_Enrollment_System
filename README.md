# 🎓 Course Enrollment Tracker (C Language)

A C-language menu-driven Course Enrollment Tracker performing Add, Update, Delete, Display, and Search operations using file handling.

![Language](https://img.shields.io/badge/Language-C-blue.svg)
![License](https://img.shields.io/badge/License-MIT-yellow.svg)
![Status](https://img.shields.io/badge/Project-Active-brightgreen.svg)

A C-language based **Course Enrollment Tracker** using file handling.  
Supports Add, Update, Delete, Display, and Search operations with permanent data storage in `course.txt`.

This is a menu-driven project performing CRUD operations (Create, Read, Update, Delete) using **File Handling**, arrays of structures, and modular functions.

---

## ✅ Features

| Operation | Function Name | Description |
|----------|----------------|-------------|
| ➕ Add Course | addCourse() | Add a new course with code, name, enrollment count, and faculty |
| ✏️ Update Enrollment | updateEnrollment() | Modify an existing course by Course Code |
| ❌ Delete Course | deleteCourse() | Remove a course from the file |
| 📄 Display All Courses | displayCourse() | Show all courses stored in the file |
| 🔍 Search Course | searchCourse() | Find a specific course by Course Code |

All records remain **saved permanently** even after exiting the program.

---

## 🛠️ C Concepts Used

| Concept | Usage |
|---------|-------|
| struct | Store multiple attributes of a course |
| File Handling (`fopen`, `fclose`, `fprintf`, `fscanf`) | Save and retrieve records from file |
| strcmp() | Compare Course Codes while searching/updating/deleting |
| Arrays of Structures | Temporarily hold all courses during update/delete |
| switch-case | Menu-based program execution |
| Functions | Modularize code for readability and reusability |
| enum | Assign names to menu options |
| fgets() (optional enhancement) | Allows multi-word course/faculty names |

---

## 📂 Data Structure Used

typedef struct 
{
    char courseCode[10];
    char courseName[100];
    int enrollmentCount;
    char faculty[30];
} course;

## 🔧 How Each Operation Works

### ➕ addCourse()
- Takes Course Code, Course Name, Enrollment Count, and Faculty from the user.
- Opens `course.txt` in append mode ("a").
- Adds the course into the file using `fprintf()`.

### 📄 displayCourse()
- Opens the text file in read mode ("r").
- Reads every course using `fscanf()`.
- Prints each course in a formatted view.

### 🔍 searchCourse()
- User enters Course Code.
- Program compares each stored code using `strcmp()`.
- Displays the course if found; otherwise shows "No Record Found".

### ✏️ updateEnrollment()
- Reads all courses into an array.
- Finds the course matching the entered Course Code.
- Allows updating code, name, enrollment count, and faculty.
- Opens file in write mode ("w") and rewrites all records.

### ❌ deleteCourse()
- Reads all courses into an array.
- Skips the course matching the entered Course Code (deletes it).
- Rewrites remaining courses back into the file.


### 🚀 How to Run
Using GCC (Terminal)
gcc main.c -o courseTracker
./courseTracker


### 📊 Program Flowchart

               ┌──────────────────────────┐
               │       Start Program       │
               └───────────────┬──────────┘
                               │
                               ▼
                   ┌─────────────────────┐
                   │    Display Menu      │
                   └───────────┬─────────┘
                               │
                               ▼
                 ┌─────────────┼─────────────┐
                 ▼             ▼             ▼
             Add Course     Update Enrollment  Delete Course
             (addCourse)   (updateEnrollment) (deleteCourse)
                 │             │             │
                 ▼             ▼             ▼
             Display All      Search by Code    Exit
             (displayCourse)  (searchCourse)

### 🔮 Future Enhancements

| Enhancement                    | Benefit                                                 |
| ------------------------------ | ------------------------------------------------------- |
| Prevent duplicate Course Codes | Data validation and uniqueness                          |
| Export to CSV / Database       | Improved storage and analytics                          |
| Loop menu continuously         | User can perform multiple operations without restarting |
| Terminal UI colors             | Improved visuals and user experience                    |


### 📄 License

Distributed under the MIT License.
You are free to use, modify, and distribute with proper credit.

# Employee Record Saver using File Handling and STL

## Project Overview
The Employee Record Saver is a beginner-friendly C++ application that manages employee details using Object-Oriented Programming concepts, File Handling, and the Standard Template Library (STL).

It allows users to add, display, search, and sort employee records. Employee information is saved in a text file so that records can be loaded again when the program restarts.

## Features
- Add new employee records.
- Display all employee details.
- Search employees using Employee ID.
- Sort employees by salary.
- Save employee records in a text file.
- Load previously saved records automatically.
- Handle invalid input and division-by-zero exceptions.

## Technologies Used
- C++
- File Handling
- STL
- Vectors
- Maps
- Exception Handling

## Concepts Implemented

| Concept | Usage |
|---|---|
| `ifstream` | Read employee records from a file |
| `ofstream` | Save employee records to a file |
| `vector` | Store employee objects |
| `map` | Map employee IDs to names |
| `sort()` | Sort employees by salary |
| `try-catch` | Handle runtime exceptions |
| Classes and Objects | Represent employee records |

## Project Structure

```text
Week4-Employee-Record-Saver/
│
├── main.cpp
├── employees.txt
└── README.md
```

**Note:** `employees.txt` is created automatically when employee records are saved.

## How to Run

### 1. Compile the program

```bash
g++ main.cpp -o employee.exe
```

### 2. Run the program

```bash
./employee.exe
```

For Windows PowerShell:

```powershell
.\employee.exe
```

## Application Menu

```text
===== EMPLOYEE RECORD SAVER =====

1. Add Employee
2. Display Employees
3. Search Employee
4. Sort Employees by Salary
5. Division Exception Demo
6. Save Records
0. Exit
```

## Learning Outcomes
- Understanding C++ file handling.
- Working with STL containers such as vectors and maps.
- Implementing sorting operations.
- Applying exception handling.
- Building a menu-driven C++ application.

## Conclusion
This project demonstrates how C++ File Handling and STL can be used to develop a simple employee record management application with persistent data storage.

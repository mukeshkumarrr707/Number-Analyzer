# Dynamic Memory Number Analyzer using Pointers (malloc, free)

## Project Details
- **Course:** 26GE005 – Problem Solving Using C
- **Project type:** Mini Project
- **Faculty:** DR. GOMATHI R
- **Academic year:** 2026–27 | Semester I

### Team Members
| No. | Student Name | Register Number |
|---|---|---|
| 1 | MUKESHKUMAR R | 7376262AD276 |
| 2 | VIKASH SK | 7376262AD434 |
| 3 | JEEVAHARISH S | 7376262AD208 |

## Description
This is a beginner-level, menu-free C program that demonstrates dynamic memory allocation.
The user enters how many integers should be analyzed. The program allocates enough memory
using `malloc()`, stores the numbers through a pointer, and calculates the sum, average,
minimum, maximum, and the number of even and odd values. At the end, it releases the
allocated memory using `free()`.

## Concepts Used
- Pointers and pointer arithmetic
- Dynamic memory allocation with `malloc()`
- Releasing memory with `free()`
- Arrays, loops, conditional statements and arithmetic operators
- Input validation and checking allocation failure

## Files
- `number_analyzer.c` – C source code
- `README.md` – project description and execution steps
- `Project_Report.docx` – detailed mini project report

## Requirements
- GCC compiler or another standard C compiler
- Windows, Linux or macOS

## Compile and Run
Using GCC:

```bash
gcc number_analyzer.c -o number_analyzer
./number_analyzer
```

On Windows Command Prompt:

```bash
gcc number_analyzer.c -o number_analyzer.exe
number_analyzer.exe
```

## Example Run
```text
===== DYNAMIC MEMORY NUMBER ANALYZER =====
Enter how many numbers you want to analyze: 5

Enter 5 integer number(s):
Number 1: 10
Number 2: 5
Number 3: 8
Number 4: 3
Number 5: 14

========== ANALYSIS RESULT ==========
Numbers entered : 10 5 8 3 14
Sum             : 40
Average         : 8.00
Minimum number  : 3
Maximum number  : 14
Even numbers    : 3
Odd numbers     : 2
=====================================
Dynamic memory released successfully.
```

## Note
The program allocates memory based on the number of values entered at runtime. If allocation
fails or invalid input is entered, it displays a message and exits safely. The sample output
is an illustrative run; execute the program to capture your own screenshots for submission.

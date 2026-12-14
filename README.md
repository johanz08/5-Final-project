
# CIS 5 Final Project

**Johan Zuniga**

CIS 5 (Programming Concepts and Methodology I), Moreno Valley College, Fall 2026.

## Overview

This assignment is a cumulative C++ program that uses the skills taught throughout the course. You may choose the scenario for your program. A report, a menu-driven utility, or a quiz are all acceptable, provided the requirements below are met.

## Requirements

Your program must use all of the following:

- Variables and control flow, including `if`, `else`, and a loop
- Functions
- At least one array
- A pointer and a reference
- `std::string` and a struct
- `iostream`: `cout`, and `cin` or `getline`
- `iomanip`, including `setw`, so that a report or table lines up
- One additional library introduced in Week 15: `fstream`, `cctype`, or `rand`

The following are not allowed:

- Classes
- The `vector` container
- Images
- Topics that were not covered in class

## Getting Started

1. Open the starter repository at [https://github.com/RCCD-SW/CIS-5-Final-Project](https://github.com/RCCD-SW/CIS-5-Final-Project). Click **Use this template**, or **Fork**, to create a repository under your own GitHub account. The repository must be public so that the instructor can open it.
2. Clone your repository, or open it in GitHub Codespaces, Visual Studio 2022, Replit, or a campus lab machine.
3. Write your program in `main.cpp`. The starter file compiles as written. Add your name in the comment at the top and develop your program in that file.
4. Compile and run your program:

```bash
g++ -std=c++17 -Wall -Wextra -o final main.cpp && ./final
```

To compile and run the in-class example:

```bash
g++ -std=c++17 -Wall -Wextra -o battle-demo battle-demo.cpp && ./battle-demo
```

In Visual Studio on Windows, open the `.cpp` file and use **Local Windows Debugger**.

## Example Program

`battle-demo.cpp` is an in-class example. Compile and run it, and be prepared to explain how it uses a variable, a conditional, a pointer, a reference, a struct, `cout`, and input. Submit your own program, written in `main.cpp`.

## README Write-Up

### Student Records

My program stores three students' names, ID numbers, and GPAs. It allows the user to list all students, search for a student by ID, and see which students qualify for honors with a GPA of 3.50 or higher.

I used variables, strings, an array of structs, loops, and if/else statements throughout my program. Functions perform different tasks, a pointer helps find a student by ID, and a reference allows the program to print student information without copying it. I used `cin` and `cout` for input and output, `setw` to keep the columns aligned, and `cctype` to accept uppercase and lowercase menu choices.

### My Sample Run

```text
Student Records
L - List all students
S - Search by student ID
H - Show honors students
Q - Quit
Choose an option: l

Name                      ID     GPA
Sam Lee                 1001    3.80
Alex Garcia             1002    3.40
Mia Torres              1003    3.50

Student Records
L - List all students
S - Search by student ID
H - Show honors students
Q - Quit
Choose an option: s
Enter student ID: 1002

Name                      ID     GPA
Alex Garcia             1002    3.40

Student Records
L - List all students
S - Search by student ID
H - Show honors students
Q - Quit
Choose an option: s
Enter student ID: 9999
Student not found.

Student Records
L - List all students
S - Search by student ID
H - Show honors students
Q - Quit
Choose an option: h

Honors students (GPA 3.50 or higher)

Name                      ID     GPA
Sam Lee                 1001    3.80
Mia Torres              1003    3.50

Student Records
L - List all students
S - Search by student ID
H - Show honors students
Q - Quit
Choose an option: q
Goodbye!
```

## Demo Video

Record a short video in which you show your editor or Codespaces, scroll through your source code, and run the program. Host the video on Google Drive or YouTube, and set the sharing permissions so that the instructor can view it. Paste the link in the space below.

**Demo video link:** https://youtu.be/-tqp2AUUyoA

## Submission

Submit two links in the Canvas Week 16 assignment titled **Final**: the URL of your GitHub repository, and the link to your demo video. The assignment is due Monday, December 14, 2026, at 11:59 PM Pacific Time. No submission is required in Week 15 for this project. Weekly discussions follow their usual schedule and are not part of this Canvas assignment.

## Grading

The final is worth 300 points: 150 points for the code and 150 points for the video.

| **Criterion** | **Points** |
| --- | --- |
| Code that meets the requirements | 150 |
| Video explanation | 150 |

A missing program, video, or repository earns a score of 0. A video with no audio is capped at 60 of the 150 video points. Late work loses 10 percent per day.

## Academic Integrity

You may use artificial intelligence tools as a study aid. The program and the written explanation must be your own work. Work that you cannot explain will receive a zero.

# Smart Student System

A console application written in **C++** that helps university students organise their studies. It brings three tools together in one program: a **GPA calculator**, a **study task manager**, and a **focus timer**.

> Team project for the *Introduction to Computers* course
> Faculty of Computers and Information Technology, Innovation University

---

## The problem

Students often use several separate apps to calculate their GPA, keep track of what to study, and stay focused. Smart Student System puts these tools in one simple program that runs on any computer with a C++ compiler.

**Users:** university students.

---

## Features

### 1. GPA Calculator
- Enter the number of courses, then each course's **name**, **credit hours** and **score out of 100**.
- Each score is converted to a letter grade and grade points.
- The program then calculates the **semester GPA out of 4.00** and shows a feedback message.

| Score | Grade | Points |
|:-----:|:-----:|:------:|
| 90 – 100 | A  | 4.0 |
| 85 – 89  | A- | 3.7 |
| 80 – 84  | B+ | 3.3 |
| 75 – 79  | B  | 3.0 |
| 70 – 74  | B- | 2.7 |
| 65 – 69  | C+ | 2.3 |
| 60 – 64  | C  | 2.0 |
| 50 – 59  | D  | 1.0 |
| Below 50 | F  | 0.0 |

**GPA = Σ (grade points × credit hours) ÷ Σ (credit hours)**

| GPA | Message |
|:---:|---|
| 3.5 or higher | Excellent |
| 2.5 – 3.49 | Very good |
| Below 2.5 | Advice to organise study time |

### 2. Smart Study Manager
- **Add** a subject or study task with a priority (High / Medium / Normal).
- **View** all current tasks as a numbered list.
- **Delete** a task once it is completed.

### 3. Focus Timer
- Choose **seconds** (for quick testing) or **minutes**.
- A live `MM:SS` countdown is shown on the same line.
- When the time is up, the program reminds you to take a short break.

---

## Inputs and outputs

| Feature | Inputs | Outputs |
|---|---|---|
| GPA Calculator | Number of courses, course name, credit hours, score | Grade and points for each course, semester GPA, feedback message |
| Study Manager | Subject name, priority, task number to delete | Task list, confirmation messages |
| Focus Timer | Unit (seconds / minutes), duration | Live countdown, "Time is up" message |

---

## Technologies

- **Language:** C++ (C++11 or later)
- **Libraries:** `<iostream>`, `<vector>`, `<string>`, `<iomanip>`, `<thread>`, `<chrono>`
- **Concepts used:** `struct`, `vector`, functions, pass by reference, loops, `switch` / `if` conditions, formatted output

---

## How to run (VS Code)

### Requirements
- [Visual Studio Code](https://code.visualstudio.com/)
- The **C/C++** extension by Microsoft (search for it in the Extensions tab)
- A C++ compiler (**g++**). On Windows, install it with [MinGW-w64 / MSYS2](https://code.visualstudio.com/docs/cpp/config-mingw), then check it works:
  ```bash
  g++ --version
  ```

### Steps
1. **Download the project**
   ```bash
   git clone https://github.com/adam34adel/Smart-Student-System.git
   ```
   Or on GitHub click **Code → Download ZIP** and extract it.
2. **Open the folder in VS Code:** **File → Open Folder…** and choose `Smart-Student-System`.
3. **Open the terminal:** **Terminal → New Terminal** (or press <kbd>Ctrl</kbd> + <kbd>`</kbd>).
4. **Compile:**
   ```bash
   g++ -std=c++11 cs.cpp -o smart_student
   ```
5. **Run:**
   ```bash
   .\smart_student.exe     # Windows
   ./smart_student         # macOS / Linux
   ```

> **Using the Code Runner extension?** Its default Output panel can't read keyboard input, so the program will freeze waiting for your name. Turn on **Settings → Code-runner: Run In Terminal** before pressing ▶ Run.

---

## How to use

```text
Welcome to the (Smart Student System)
Please enter your name: Adam

1.(GPA Calculator)
2.(Smart Study Manager & Timer)
3.Exit Program
Choose a number(1,2,3):
```

1. Type your name.
2. Choose **1** to calculate your GPA, or **2** to manage tasks and start the focus timer.
3. Choose **3** to exit.

> **Note:** Names of students, courses and subjects should be typed as **one word** (e.g. `Physics` or `Intro_Computers`).

---

## Team: Tech Squad

| Member | Student ID |
|---|---|
| Adam Adel | 26030057 |
| Amal Ehab | 26030265 |
| Basant Ashraf | 26030362 |
| Mohanad Sherif | 26030152 |

---

## Future improvements
- Save tasks and grades to a file so they stay after the program closes.
- Accept names with spaces.
- Validate input (scores from 0 to 100, numbers only).
- Allow stopping the timer early.

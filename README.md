<div align="center">

<img src="https://capsule-render.vercel.app/api?type=waving&color=0:00599C,100:4F46E5&height=230&section=header&text=C%20Programming&fontSize=58&fontAlignY=38&desc=Build%20strong%20fundamentals%20with%20seven%20simple%20C%20programs&descFontSize=20&descAlignY=62&fontColor=ffffff" width="100%" alt="C Programming header" />

[![C](https://img.shields.io/badge/C-Programming-00599C?style=for-the-badge&logo=c&logoColor=white)](https://en.wikipedia.org/wiki/C_(programming_language))
[![Level](https://img.shields.io/badge/Level-Beginner-22C55E?style=for-the-badge)](#programs)
[![Programs](https://img.shields.io/badge/Programs-7-6366F1?style=for-the-badge)](#programs)
[![License](https://img.shields.io/badge/License-Educational-F59E0B?style=for-the-badge)](#license)

**A beginner-friendly collection of core C concepts, practical exercises, and runnable examples.**

[Programs](#programs) · [Quick Start](#quick-start) · [Concepts](#concepts-covered) · [Contributing](#contributing)

</div>

---

## About the Repository

**C_Programming** contains small C programs designed to help beginners understand programming syntax and problem-solving.

Each exercise focuses on one idea at a time, making the repository ideal for:

- First-year computer science students
- Self-learners practicing C
- Beginners preparing for coding exams
- Anyone revising fundamental programming concepts

---

## Programs

| # | Program | What it demonstrates |
|---:|---|---|
| 1 | [`Question1.c`](./Question1.c) | Printing text with `printf` and creating a basic `main()` function |
| 2 | [`Question2.c`](./Question2.c) | Factorial calculation, `for` loops, and negative-number validation |
| 3 | [`Question3.c`](./Question3.c) | Reading multiple values, arithmetic, percentage, and pass/fail conditions |
| 4 | [`Question4.c`](./Question4.c) | Printing numbers from 1 to 10 with a `for` loop |
| 5 | [`Question5.c`](./Question5.c) | Generating a multiplication table from user input |
| 6 | [`Question6.c`](./Question6.c) | Calculating a sequence sum with an accumulator |
| 7 | [`Question7.c`](./Question7.c) | Printing numbers from 1 to 10 with a `while` loop |

The repository also includes precompiled `.exe` files for Windows. The `.c` source files are the best files to study and use on another operating system.

---

## Concepts Covered

```text
Input and Output        Variables and Data Types
       ↓                         ↓
Arithmetic Operations   Conditional Statements
       ↓                         ↓
     for Loop                 while Loop
       ↓                         ↓
Factorial · Marks · Tables · Summation
```

- `printf()` and `scanf()`
- Integer, floating-point, and `unsigned long long` values
- Arithmetic and assignment operators
- `if` and `else` conditions
- `for` and `while` loops
- User input and console output
- Factorial and sequence calculations

---

## Quick Start

### Prerequisites

Install a C compiler before compiling the programs:

| Platform | Installation |
|---|---|
| Windows | [MSYS2 / MinGW-w64](https://www.msys2.org/) or Visual Studio Build Tools |
| Ubuntu / Debian | `sudo apt install build-essential` |
| macOS | `xcode-select --install` |

### Clone

```bash
git clone https://github.com/supriyasinghdev/C_Programming.git
cd C_Programming
```

### Compile and Run

<details>
<summary><strong>Linux or macOS</strong></summary>

```bash
gcc -Wall -Wextra -Wpedantic -std=c11 Question1.c -o Question1
./Question1
```

</details>

<details>
<summary><strong>Windows PowerShell</strong></summary>

```powershell
gcc -Wall -Wextra -Wpedantic -std=c11 Question1.c -o Question1.exe
.\Question1.exe
```

</details>

To run another exercise, replace `Question1.c` and the output filename:

```bash
gcc Question5.c -o Question5
./Question5
```

---

## Example

Running `Question5.c` asks for a number and prints its multiplication table:

```text
Enter a number: 5
5 x 1 = 5
5 x 2 = 10
...
5 x 10 = 50
```

---

## Repository Structure

```text
C_Programming/
├── Question1.c       # Hello, World!
├── Question1.exe
├── Question2.c       # Factorial
├── Question2.exe
├── Question3.c       # Marks and percentage
├── Question3.exe
├── Question4.c       # for loop
├── Question4.exe
├── Question5.c       # Multiplication table
├── Question5.exe
├── Question6.c       # Sum of numbers
├── Question6.exe
├── Question7.c       # while loop
├── Question7.exe
└── README.md
```

> [!TIP]
> For C practice, keep the source files (`.c`) and use compiler warnings to catch mistakes before running a program.

---

## Learning Path

1. Start with [`Question1.c`](./Question1.c) to understand program structure.
2. Move to [`Question4.c`](./Question4.c) and [`Question7.c`](./Question7.c) to compare loop styles.
3. Try [`Question5.c`](./Question5.c) and [`Question6.c`](./Question6.c) to practice logic and accumulators.
4. Finish with [`Question2.c`](./Question2.c) and [`Question3.c`](./Question3.c) for multiple concepts in one program.

---

## Contributing

Contributions that improve examples or explanations are welcome.

1. Fork the repository.
2. Create a branch:

   ```bash
   git checkout -b feature/improve-example
   ```

3. Keep code readable and consistent.
4. Compile it with strict warnings.
5. Commit and open a pull request.

Before submitting C code:

```bash
gcc -Wall -Wextra -Wpedantic -std=c11 Question1.c -o Question1
```

---

## Author

**Supriya Singh**

- GitHub: [@supriyasinghdev](https://github.com/supriyasinghdev)

---

## License

This repository is provided for educational and learning purposes.

<div align="center">

### If this repository helped you, give it a star

<img src="https://capsule-render.vercel.app/api?type=waving&color=0:00599C,100:4F46E5&height=120&section=footer" width="100%" alt="Footer banner" />

</div>

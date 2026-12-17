<div align="center">

<img src="https://capsule-render.vercel.app/api?type=waving&color=gradient&customColorList=0,2,10,30,50&height=220&section=header&text=C%20Programming%20Practice&fontSize=52&fontAlignY=38&desc=Learn%20C%20through%20simple%2C%20hands-on%20examples&descFontSize=20&descAlignY=62&fontColor=ffffff" width="100%" alt="C Programming Practice banner" />

<p>
  <img src="https://img.shields.io/badge/Language-C-00599C?style=for-the-badge&logo=c&logoColor=white" alt="C language" />
  <img src="https://img.shields.io/badge/Level-Beginner-10b981?style=for-the-badge" alt="Beginner level" />
  <img src="https://img.shields.io/badge/License-Open%20Source-lightgrey?style=for-the-badge" alt="Open source" />
</p>

<p>
  <a href="#topics-covered">Topics</a> •
  <a href="#compile-and-run-a-program">Compile a Program</a> •
  <a href="#repository-structure">Repository Structure</a> •
  <a href="#contributing">Contribute</a>
</p>

</div>

## Overview

**C_Programming** is a beginner-friendly collection of basic C programs. Each source file demonstrates a small programming concept or a simple problem-solving exercise.

The repository currently contains seven C programs covering output, input, factorial calculation, student marks, loops, tables, and summation.

## Topics Covered

- Basic input and output
- Variables and data types
- Conditional statements
- `for` and `while` loops
- Arithmetic operations
- Factorial calculation
- Marks and percentage calculation
- Multiplication tables
- Summation of a number sequence

## Programs

| File | Description |
|---|---|
| [`Question1.c`](./Question1.c) | Prints `Hello, World!` |
| [`Question2.c`](./Question2.c) | Calculates the factorial of a positive integer |
| [`Question3.c`](./Question3.c) | Calculates total marks and percentage for three subjects, then determines pass or fail |
| [`Question4.c`](./Question4.c) | Prints numbers from 1 to 10 using a loop |
| [`Question5.c`](./Question5.c) | Generates the multiplication table of a given number |
| [`Question6.c`](./Question6.c) | Calculates the sum of numbers from 1 to a given number |
| [`Question7.c`](./Question7.c) | Prints numbers from 1 to 10 using a `while` loop |

Each C program has a corresponding `.exe` file for Windows. The source files should be used for cross-platform practice and modification.

## Compile and Run a Program

### Requirements

Install a C compiler such as GCC or Clang:

- **Windows:** Install MinGW-w64 or Microsoft Visual Studio Build Tools
- **Ubuntu/Debian:** `sudo apt install build-essential`
- **macOS:** `xcode-select --install`

### Clone the Repository

```bash
git clone https://github.com/supriyasinghdev/C_Programming.git
cd C_Programming
```

### Using GCC

Compile `Question1.c`:

```bash
gcc Question1.c -o Question1
```

Run the program:

```bash
# Linux or macOS
./Question1

# Windows PowerShell
.\Question1.exe
```

Replace `Question1.c` with another source filename to compile a different program:

```bash
gcc Question5.c -o Question5
./Question5
```

For additional compiler warnings, use:

```bash
gcc -Wall -Wextra -Wpedantic -std=c11 Question1.c -o Question1
```

## Repository Structure

```text
C_Programming/
├── Question1.c
├── Question1.exe
├── Question2.c
├── Question2.exe
├── Question3.c
├── Question3.exe
├── Question4.c
├── Question4.exe
├── Question5.c
├── Question5.exe
├── Question6.c
├── Question6.exe
├── Question7.c
├── Question7.exe
└── README.md
```

## Contributing

Contributions are welcome. To contribute:

1. Fork the repository.
2. Create a feature branch:

   ```bash
   git checkout -b feature/add-new-program
   ```

3. Add clear, readable C code.
4. Use consistent formatting and comments.
5. Compile the program with warnings enabled.
6. Open a pull request describing your change.

## Author

**Supriya Singh**

- GitHub: [@supriyasinghdev](https://github.com/supriyasinghdev)

## License

This repository is intended for learning and practice. You may use, study, and modify the programs for educational purposes.

<div align="center">

If this repository helped you learn C, consider giving it a star.

<img src="https://capsule-render.vercel.app/api?type=waving&color=gradient&customColorList=0,2,10,30,50&height=100&section=footer" width="100%" alt="Footer banner" />

</div>

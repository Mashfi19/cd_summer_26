# Compiler Design Journal 2026

A collection of C++ lab experiments and assignments for the **Compiler Design** course. This repository contains practice programs covering basic input validation, token classification, and finite automata.

## Repository Contents

### Lab Experiments

- **Experiment 1 — Basic Checks and Operations** (`experiment1.cpp`)
  - Checks whether an input is a numeric constant.
  - Identifies common arithmetic and assignment operators.
  - Checks comment prefixes and identifier validity.
  - Calculates an average and finds minimum and maximum values.
  - Combines a first name and last name.

- **Experiment 2 — Simple Tokenizer** (`experiment2.cpp`)
  - Classifies tokens as keywords, operators, punctuation, numeric constants, identifiers, or lexical errors.

- **Experiment 3 — Minimum and Maximum** (`experiment3.cpp`)
  - Reads a list of integers and finds the minimum and maximum values.

- **Final Lab — DFA String Checker** (`final_lab.cpp`)
  - Uses a transition table to process strings over the alphabet `{a, b}`.
  - Displays the final state and whether the input is accepted or rejected.

### Mid Lab Assignment

The `Mid Lab Assignment/` folder contains:

- `assignment.txt` — sample source text provided with the assignment.
- `midassignment.cpp` — C++ program for the mid-lab assignment.
- `output.txt` — saved program output.

## Technologies and Concepts

- **Programming language:** C++
- **Topics:** lexical analysis, token recognition, identifiers, operators, numeric constants, transition tables, and deterministic finite automata (DFA)

## Requirements

- A C++ compiler such as GCC/G++ (MinGW is suitable on Windows).
- A terminal or code editor, such as Visual Studio Code.

## Compile and Run

Run these commands from the repository root.

### Windows (PowerShell)

```powershell
g++ experiment1.cpp -o experiment1
.\experiment1.exe
```

To run a different experiment, use its source filename and a matching output name. For example:

```powershell
g++ experiment2.cpp -o experiment2
.\experiment2.exe
```

```powershell
g++ experiment3.cpp -o experiment3
.\experiment3.exe
```

```powershell
g++ final_lab.cpp -o final_lab
.\final_lab.exe
```

To compile the mid-lab assignment (the folder name contains spaces):

```powershell
g++ "Mid Lab Assignment/midassignment.cpp" -o midassignment
.\midassignment.exe
```

### Linux / macOS

```bash
g++ experiment1.cpp -o experiment1
./experiment1
```

Replace `experiment1.cpp` with the source file you want to run.

## Project Structure

```text
Compiler_Design_Journal_26/
├── experiment1.cpp
├── experiment2.cpp
├── experiment3.cpp
├── final_lab.cpp
└── Mid Lab Assignment/
    ├── assignment.txt
    ├── midassignment.cpp
    └── output.txt
```

## Purpose

This repository serves as a course journal for organizing and practicing Compiler Design laboratory programs. The programs are intended for learning and academic reference.

> **Note:** These are simplified educational implementations, not a complete production compiler or lexer.

## Author and Contact

**Mashfi**  
GitHub: [Mashfi19](https://github.com/Mashfi19)  
Email: [23-54407-3@student.aiub.edu](mailto:23-54407-3@student.aiub.edu)

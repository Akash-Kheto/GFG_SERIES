# GFG_SERIES

# GFG Series — C++ Practice

A structured collection of my **GeeksforGeeks C++ learning solutions**. I am building the fundamentals step by step, starting with input/output and data types, then moving on to problem-solving topics from the GFG Practice portal.

<p align="center">
  <a href="https://www.geeksforgeeks.org/explore"><img src="https://img.shields.io/badge/Practice-GeeksforGeeks-2F8D46?style=for-the-badge&logo=geeksforgeeks&logoColor=white" alt="Practice on GeeksforGeeks"></a>
  <img src="https://img.shields.io/badge/Language-C%2B%2B17-00599C?style=for-the-badge&logo=c%2B%2B&logoColor=white" alt="C++17">
  <img src="https://img.shields.io/badge/Progress-15%20programs-blue?style=for-the-badge" alt="15 programs">
</p>

## Quick navigation

[📚 Topics](#-topics-and-solutions) · [🗺️ Learning map](#️-learning-map) · [▶️ Run a program](#️-run-a-program) · [📈 Progress](#-progress) · [🔗 GFG Practice](https://www.geeksforgeeks.org/explore)

## About this repository

This repository keeps my C++ practice code organized by topic. Each source file focuses on a small concept or beginner exercise. The GeeksforGeeks [Practice page](https://www.geeksforgeeks.org/explore) lets you browse problems by topic and filter by difficulty, company, and status.

> These files are my learning solutions and runnable examples. GeeksforGeeks may provide a different function or class template in its online editor; follow the template shown on the individual problem page when submitting there.

## 📚 Topics and solutions

### 01 · Input / Output

| Program | What it practices |
|---|---|
| [Start_Coding.cpp](./Programming_Basics/01_input_output/Start_Coding.cpp) | Print a first message (`Hello World`) |
| [Print_with_Quotes.cpp](./Programming_Basics/01_input_output/Print_with_Quotes.cpp) | Print a fixed string |
| [Print_with_New_Line.cpp](./Programming_Basics/01_input_output/Print_with_New_Line.cpp) | Print words on separate lines |
| [Print_With_Space.cpp](./Programming_Basics/01_input_output/Print_With_Space.cpp) | Read and print two strings with a space |
| [Print_With_Separator.cpp](./Programming_Basics/01_input_output/Print_With_Separator.cpp) | Read two strings and a separator |
| [Input_Line.cpp](./Programming_Basics/01_input_output/Input_Line.cpp) | Read and print a whole line with `getline` |
| [Get_Line_and_Ignore.cpp](./Programming_Basics/01_input_output/Get_Line_and_Ignore.cpp) | Mix `getline` with numeric input and clear the newline |
| [Taking_Input.cpp](./Programming_Basics/01_input_output/Taking_Input.cpp) | Read a string, integer, and float; print the float's floor |
| [input_boolean_value.cpp](./Programming_Basics/01_input_output/input_boolean_value.cpp) | Convert the text `true` / `false` to `1` / `0` |
| [Learn_to_Comment.cpp](./Programming_Basics/01_input_output/Learn_to_Comment.cpp) | Practice single-line comments and output |

### 02 · Data Types and Formatting

| Program | What it practices |
|---|---|
| [Data_Types.cpp](./Programming_Basics/02_Data_Types/Data_Types.cpp) | Declare `int`, `float`, `double`, and `long long` variables |
| [Type_Conversion.cpp](./Programming_Basics/02_Data_Types/Type_Conversion.cpp) | Convert a `double` to an `int` with `static_cast` |
| [Auto.cpp](./Programming_Basics/02_Data_Types/Auto.cpp) | Let `auto` infer the result type of an expression |
| [Learning_to_be_Precise.cpp](./Programming_Basics/02_Data_Types/Learning_to_be_Precise.cpp) | Format a quotient to three decimal places |
| [Scientific_Format.cpp](./Programming_Basics/02_Data_Types/Scientific_Format.cpp) | Print a number in scientific notation |

## 🗺️ Learning map

```mermaid
flowchart TD
    A[GFG C++ Series] --> B[Programming Basics]
    B --> C[Input and Output]
    B --> D[Data Types and Formatting]
    C --> C1[Read lines and tokens]
    C --> C2[Print and separators]
    C --> C3[Comments and booleans]
    D --> D1[Declarations and auto]
    D --> D2[Type conversion]
    D --> D3[Precision and scientific format]
    A --> E[Next: Mathematics and Recursion]
    E --> F[Arrays and Strings]
    F --> G[Searching and Sorting]
    G --> H[Hashing and Two Pointers]
    H --> I[Linked Lists, Stacks, and Queues]
    I --> J[Trees, Graphs, and Dynamic Programming]
    click C1 "./Programming_Basics/01_input_output/Input_Line.cpp" "Open line input example"
    click C2 "./Programming_Basics/01_input_output/Print_With_Separator.cpp" "Open separator example"
    click D1 "./Programming_Basics/02_Data_Types/Auto.cpp" "Open auto example"
    click D2 "./Programming_Basics/02_Data_Types/Type_Conversion.cpp" "Open type conversion example"
    click D3 "./Programming_Basics/02_Data_Types/Learning_to_be_Precise.cpp" "Open precision example"
    click E "https://www.geeksforgeeks.org/explore" "Browse GFG Practice"
    click F "https://www.geeksforgeeks.org/explore" "Browse GFG Practice"
    click G "https://www.geeksforgeeks.org/explore" "Browse GFG Practice"
    click H "https://www.geeksforgeeks.org/explore" "Browse GFG Practice"
    click I "https://www.geeksforgeeks.org/explore" "Browse GFG Practice"
    click J "https://www.geeksforgeeks.org/explore" "Browse GFG Practice"
```

The next topics follow the categories available on GFG Explore. Pick a topic and difficulty there, then add your solution under a matching folder.

## ▶️ Run a program

You need a C++17 compiler such as `g++`. From the repository root, compile a source file and run it:

```bash
g++ -std=c++17 -Wall -Wextra -O2 Programming_Basics/01_input_output/Input_Line.cpp -o input_line
./input_line
```

On Windows PowerShell, run the executable with:

```powershell
.\input_line.exe
```

To run a different program, replace the source path and executable name. Some files contain fixed example values; others expect input from the terminal.

## 📈 Progress

| Section | Programs | Status |
|---|---:|---|
| Input / Output | 10 | In progress |
| Data Types and Formatting | 5 | In progress |
| **Total** | **15** | **Started** |

<!-- Current local folder contains 10 Input/Output and 5 Data Types files. -->

> Progress counts the C++ files currently in the local practice folder. Update this table when adding or reorganizing solutions.

## ✅ Daily practice checklist

- [ ] Choose a problem from [GFG Practice](https://www.geeksforgeeks.org/explore)
- [ ] Read the statement and try examples by hand
- [ ] Write a solution and test edge cases
- [ ] Understand the approach and complexity
- [ ] Save the source file under its topic folder
- [ ] Add a link and short note to this README

GitHub displays these as task-list checkboxes. To change them, edit this README and commit the update.

## 📁 Folder structure

```text
GFG_SERIES/
├── README.md
└── Programming_Basics/
    ├── 01_input_output/
    │   ├── Get_Line_and_Ignore.cpp
    │   ├── Input_Line.cpp
    │   ├── Learn_to_Comment.cpp
    │   ├── Print_with_New_Line.cpp
    │   ├── Print_with_Quotes.cpp
    │   ├── Print_With_Separator.cpp
    │   ├── Print_With_Space.cpp
    │   ├── Start_Coding.cpp
    │   ├── Taking_Input.cpp
    │   └── input_boolean_value.cpp
    └── 02_Data_Types/
        ├── Auto.cpp
        ├── Data_Types.cpp
        ├── Learning_to_be_Precise.cpp
        ├── Scientific_Format.cpp
        └── Type_Conversion.cpp
```

## 🔗 Useful links

- [GeeksforGeeks Practice — Explore problems](https://www.geeksforgeeks.org/explore)
- [GFG C++ practice section](https://www.geeksforgeeks.org/c-plus-plus/)
- [C++ reference](https://en.cppreference.com/w/cpp.html)

---

**Learn one concept, solve one problem, and keep building.**



# C Programming Master Course

A complete C programming course for first-year B.Tech Computer Science (AI & ML)
students — from absolute beginner to advanced — written to be the only C reference
needed for learning, lab practice and sessional examination preparation.

The textbook is a **157-page A4 PDF** with a linked table of contents, running
headers, page numbers and PDF bookmarks. Every program in it is compiled with
`gcc -std=c11 -Wall -Wextra -pedantic` before publication.

---

## What the course covers

| Part | Topic | What is inside |
|---|---|---|
| 1 | Algorithms and flowcharts | characteristics, pseudocode, flowchart symbols, dry runs, Big-O, six worked algorithms |
| 2 | C fundamentals | history, compilation stages, tokens, data types, I/O, type conversion, operators, precedence |
| 3 | Decisions and loops | if/else ladder, switch, all three loops, nesting, break/continue/goto, 10 patterns |
| 4 | Functions | prototypes, call by value, pointers as parameters, recursion, storage classes, scope |
| 5 | Arrays and strings | 1-D and 2-D arrays, searching, sorting, matrices, `string.h`, manual re-implementations |
| 6 | Pointers | arithmetic, arrays, strings, pointer to pointer, function pointers, undefined states |
| 7 | Structures and unions | nested and self-referential structs, unions, enums, `typedef`, padding |
| 8 | Dynamic memory | stack vs heap, `malloc`/`calloc`/`realloc`/`free`, leaks, growable lists |
| 9 | File handling | modes, formatted and block I/O, `fseek`/`ftell`, EOF, text vs binary |
| 10 | Preprocessor and advanced C | macros, conditional compilation, multi-file projects, command-line arguments, bitwise, `const`/`volatile`, undefined behaviour, C standards |
| 11 | Solved programming library | **63 programs**, each with problem, concept, algorithm, code, line explanation, sample I/O, dry run, edge cases and complexity |
| 12 | Examination preparation | **30 questions** — output prediction, debugging, conceptual and programming — with model answers and a marks scheme |
| 13 | Theory and viva | **100 MCQs**, **50 viva questions**, difference tables, definitions, compiler errors, confused concepts |
| 14 | Final revision | syntax reference, precedence and format tables, ASCII table, library reference, cheat sheet, mock test with key, glossary and index |

Coverage in numbers: 14 parts, 63 solved programs, 30 examination questions,
100 MCQs, 50 viva answers, 1 full mock examination, 157 pages.

---

## Repository layout

```
.
├── README.md
├── LICENSE                  MIT
├── CONTRIBUTING.md
├── CHANGELOG.md
├── .github/workflows/
│   └── build.yml            compiles every C program in src/ on push
└── src/
    └── water_intake.c       Water Intake Monitoring System (menu-driven practice program)
```

## Building the practice program

```bash
gcc -std=c11 -Wall -Wextra -pedantic src/water_intake.c -o water
./water
```

The program runs a menu: enter a daily water goal and seven days of intake, then
print a weekly report (total, average, days the goal was met, highest and lowest
day) or the status of day 7 as a percentage of the goal.

## How to study with the course

1. Read one part, then type every program instead of copying it.
2. Dry run on paper before compiling, and compare the predicted output.
3. Compile with warnings enabled and fix every warning.
4. Finish with the mock examination and score yourself: 40+ is distinction
   level, 30-39 a comfortable pass.

## Standards

- Targets **C11**; differences for C89, C17, C23 and Turbo C are called out.
- Uses `int main(void)` and `return 0;` throughout.
- Avoids undefined behaviour and explains it where beginners meet it.
- Diagrams and flowcharts are ASCII, so they print correctly anywhere.

## Author

**Priyanshu Mishra** — B.Tech Computer Science (AI & ML),
Noida Institute of Engineering and Technology, Greater Noida.

## License

MIT. See [LICENSE](LICENSE).

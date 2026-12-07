# Contributing

Thanks for helping improve the course. This material is used for exam
preparation, so correctness matters more than style.

## Reporting a problem

Open an issue with:

1. The part and program or question number (for example `P-27` or `Q-11`).
2. What is wrong: wrong output, wrong complexity, a typo, a broken link.
3. What you expected instead.

If a program does not compile, include the compiler and its version, and the
full error message.

## Changing the code

1. Keep standard C11. Explain any construct that differs between standards.
2. Compile before opening a pull request:

```bash
gcc -std=c11 -Wall -Wextra -pedantic src/your_file.c -o /tmp/prog
```

3. The pull request should state what changed and paste a sample run.

## Style

- One idea per paragraph; define a term the first time it appears.
- Four spaces for indentation, braces on their own line in function
  definitions and on the same line for control blocks.
- Descriptive names; no single letters except loop counters.

## Licence

By contributing you agree that your work is released under the repository's
MIT licence.

# lanqiao-cpp-notes

English | [简体中文](README_CN.md)

Notes, past-problem solutions and code templates for the Lanqiao Cup (Blue Bridge Cup), C/C++ university division.

*All notes, solutions and other documents in this repository are written in Chinese; only this README has an English version.*

This repository is curated from one person's private contest-preparation notes. It is aimed at students preparing for the provincial / national rounds of the Lanqiao Cup, or anyone who wants to work through the fundamentals of competitive programming in a systematic way.

## Contents

| Section | What's inside | Entry point |
| --- | --- | --- |
| Notes | STL containers, basic algorithm templates, language basics and I/O tricks | [notes/](notes/README.md) |
| Solutions | Lanqiao Cup fill-in-the-blank / programming problems, plus related problems on Luogu and POJ — each with the key idea and code that can be submitted as is | [solutions/](solutions/README.md) |
| Templates | Contest template, matrix exponentiation, bitmask DP | [templates/](templates/README.md) |
| Problem lists & checklists | Luogu problem list of past Lanqiao Cup problems grouped by difficulty, a knowledge checklist, and an index of problems from one school contest | [resources/](resources/知识点与自查清单.md) |

```text
lanqiao-cpp-notes/
├── notes/            knowledge notes
│   ├── stl/              STL containers: vector, string, set / map, stack / queue, deque, bitset
│   ├── algorithm/        algorithms: binary search, union-find, fast exponentiation, permutations, recursive enumeration, shortest paths, number theory
│   └── basics/           language basics: data types, I/O, date arithmetic, linked lists, ...
├── solutions/        problem solutions
│   ├── lanqiao/          past Lanqiao Cup problems (sample data under data/)
│   ├── luogu/            Luogu
│   └── poj/              POJ
├── templates/        code templates
└── resources/        problem lists, knowledge checklist, references
```

## Suggested learning path

Work through the steps below in order, practising with problems of the matching difficulty from the [Luogu problem list](resources/洛谷题单.md).

1. **Language basics** — know the range of each data type, how to speed up `cin` / `cout`, and how to redirect I/O to files. Losing points to `int` overflow or slow input is the most avoidable kind of loss in a contest. See [basics/](notes/README.md#语言基础与技巧).
2. **STL** — `vector`, `string`, `set` / `map`, `stack` / `queue` / `priority_queue`. A large share of Lanqiao Cup problems become much shorter and more robust with the STL. See [stl/](notes/README.md#stl-容器).
3. **Enumeration** — recursive enumeration (exponential / permutation / combination) and `next_permutation`; the main tool for fill-in-the-blank problems. See [recursive enumeration](notes/algorithm/递归枚举.md), [permutations](notes/algorithm/全排列.md) and [seven-segment display](solutions/lanqiao/七段码.md).
4. **Sorting and binary search** — `sort` with a custom comparator, `lower_bound` / `upper_bound`, and a hand-written binary-search template. See [binary search](notes/algorithm/二分查找.md) and [Yang Hui's triangle](solutions/lanqiao/杨辉三角形.md).
5. **Search** — DFS / BFS and connected components. See [maze](solutions/lanqiao/迷宫.md) and [red and black](solutions/poj/红与黑.md).
6. **Number theory basics** — gcd, primality testing, fast exponentiation and matrix exponentiation. See [number theory](notes/algorithm/数论.md) and [fast exponentiation](notes/algorithm/快速幂.md).
7. **Dynamic programming** — start with the knapsack problem, then move on to bitmask DP. See [templates/tsp.cpp](templates/tsp.cpp).
8. **Graph theory basics** — union-find and shortest paths (Dijkstra). See [union-find](notes/algorithm/并查集.md) and [shortest paths](notes/algorithm/最短路.md).

To check your progress against the syllabus, use the [knowledge checklist](resources/知识点与自查清单.md). There are no notes yet for prefix sums and difference arrays, greedy algorithms, bit manipulation or string algorithms.

## Running locally

The code in the notes and solutions lives inside the Markdown files; copy it out and compile. Solution code reads from standard input and writes to standard output.

```bash
# "Maze" as an example: save the code from the solution as 迷宫.cpp
cd solutions/lanqiao
g++ -std=c++14 -O2 迷宫.cpp -o 迷宫
./迷宫 < data/迷宫.in          # the output matches data/迷宫.ans

# The templates compile and run as they are
g++ -std=c++14 -O2 ../../templates/matrix.cpp -o matrix
```

The contest template [templates/contest_template.cpp](templates/contest_template.cpp) has a built-in switch: uncomment `#define FILES` on the first line while debugging locally, and the program reads and writes `data.in` / `data.out` in the current directory. Comment it out again before submitting.

## Curation notes

This repository was put together from one person's private contest notes, following these principles:

**Only the author's own material is included.**

- Problem statements are not reproduced: each solution page gives a link to the original problem plus a short summary, and the sample data is kept for self-testing.
- Third-party material — recordings and handouts of training courses, solutions written by others, scanned textbooks, IDE installers and so on — is not included. See [what is and isn't included](resources/参考资料.md#收录范围说明).
- Personal information such as accounts and ID documents is not included.
- Some of the examples in the STL notes were originally typed while following the textbook 《国际大学生程序设计竞赛指南——ACM 程序设计》 (edited by Zeng Zonggen, 曾棕根). They have since been rewritten as small programs that compile and run on their own; the scanned book itself is not included.

**Every change to the original notes is annotated.** Wherever something was changed, the text carries a "curation note" (整理注) that says what the original looked like and why it was changed. There are three main kinds:

- Typos — e.g. `#incldue`, `court`, misspelt variable names.
- Non-standard or risky constructs — e.g. a variable-length array `int a[n]` replaced by a `vector`; checking for `end()` before dereferencing the result of `lower_bound`; adding `const` to a comparator's `operator()`.
- Logic errors — e.g. a primality test that used the loop variable `i` instead of `n`; double counting and out-of-bounds access in "Red and Black"; a stray placeholder character in the "Maze" output; characters that had been dropped when the maze input was transcribed, corrected against the official data.

**A small amount of content was added during curation**, also marked in the text: the `deque` note, custom comparators for `priority_queue`, the explanation in the shortest-path note, a second approach for "A-B pairs", the hints in the school contest index, the learning path and the knowledge checklist.

**Verification.** All 107 code blocks in the repository (snippets and complete programs in the notes, the solutions and the templates) were compiled for real: everything passes under `-std=c++17`; under `-std=c++14` only the single block that uses `std::gcd` needs C++17. Every piece of code whose comment states an output, every solution and every template was run and its output compared. The answers to the Lanqiao Cup fill-in-the-blank problems, and the palindrome-date, Yang Hui's triangle, A-B pairs, matrix exponentiation and bitmask DP solutions, were also cross-checked against independent brute-force programs.

Compilation used Clang + libc++, whereas the contest machines run GCC (Dev-C++ / 小熊猫 C++). Wherever the two differ in behaviour — for example the exact return value of `string::compare` — this is pointed out in the text.

## Contributing

New solutions and notes are welcome:

- Put new solutions under `solutions/` in the directory of the matching source, following the format of the existing files (link → summary → idea → code → samples).
- Please don't submit problem statements, other people's code or third-party material.
- If you find a mistake, open an issue or a pull request saying which file and which piece of code.

## License

The notes, solutions and code written for this repository are released under the [MIT License](LICENSE). The problems themselves remain copyrighted by their respective organizers (the Lanqiao Cup committee, Luogu, POJ, etc.).

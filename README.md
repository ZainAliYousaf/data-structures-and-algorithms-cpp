# DSA Foundations in C++

A curated collection of Data Structures and Algorithms coursework and practice programs from the third semester.

## Repository structure

| Folder | Topics |
|---|---|
| `01-arrays-and-vectors` | Array operations, deletion, vector reversal |
| `02-sorting-algorithms` | Bubble, insertion, and selection sort |
| `03-linked-lists` | Singly, circular, and doubly linked-list implementations |
| `04-stacks` | Stack basics, operations, transfer, and an inheritance attempt |
| `05-queues` | Circular queue, queue using stacks, queue operations and exercises |
| `06-expression-conversion` | Infix-to-postfix and infix-to-prefix conversion |
| `07-dsa-mini-project` | Shopping management system using data structures |

## About the code

- The repository contains selected `.cpp` coursework and problem-solving files from the supplied third-semester archive.
- Original source code is preserved; files have been renamed descriptively and grouped by topic.
- Obvious duplicates, executable `.exe` files, lecture slides, PDFs, unrelated OOP exercises, and intermediate project-testing copies were excluded.
- Known compilation and logic issues are documented in `CODE_REVIEW.md`; they have **not** been silently fixed.

## Compile a program

Using g++:

```bash
g++ -std=c++17 path/to/program.cpp -o program
./program
```

On Windows PowerShell:

```powershell
g++ -std=c++17 .\path\to\program.cpp -o program.exe
.\program.exe
```

Some programs are incomplete learning attempts and may not compile as-is. The shopping management project uses `windows.h` and Windows-specific functions, so it is intended for a Windows environment.

## Source mapping

See `SOURCE_INVENTORY.md` for the original filename corresponding to each organized file.

# C learning files

A simple directory for C learning exercises
The objective is learning how computer work under the hood by using the C language

## Requirements

- GCC compiler
- Make

## Compilation

This project uses **GCC** and **GNU Make** to compile C programs.

### Requirements

- GCC (GNU Compiler Collection)
- GNU Make
- MSYS2 MinGW64 (Windows)

### Project structure

```text
C-stuff/
├── src/
│   ├── hello_world.c
│   ├── compare.c
│   └── calculator.c
├── Makefile
└── README.md
```

### How to compile

Open the terminal in the project root directory.

To compile a specific source file, use:

```bash
make SRC=src/compare.c
```

The generated executable will be placed in the project root directory.

### How to run

```bash
./compare.exe
```

Replace `compare.exe` with the name of the executable you want to run.

### Clean generated files

To remove compiled executables and object files:

```bash
make clean
```

### Force recompilation

GNU Make automatically checks whether recompilation is necessary. To force compilation regardless of file modification dates, use:

```bash
make -B SRC=src/compare.c
```

## Technologies

- C
- GCC


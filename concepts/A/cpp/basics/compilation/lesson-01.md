+++
id = "cpp.basics.compilation.lesson-01"
title = "From Source to Binary: How g++ Compiles Your Code"
ordinal = 1
estimated_min = 20
+++

# From Source to Binary: How g++ Compiles Your Code

When you run `g++ main.cpp -o main`, you are not invoking a single translator.
You are running a four-phase pipeline that transforms text into machine instructions.
Understanding these phases helps you read error messages, control output, and
reason about what the compiler actually does.

## The Four Phases

### 1. Preprocessing

The preprocessor handles `#include`, `#define`, and `#if` directives.
It produces a single expanded translation unit (a `.ii` file) with all
headers inlined and macros substituted.

```bash
# See the preprocessor output without compiling:
g++ -E main.cpp -o main.ii
```

### 2. Compilation

The C++ compiler parses the preprocessed source, type-checks it, and
generates assembly (`.s`). This is the phase that produces most syntax
and type errors.

```bash
# Stop after compilation, produce assembly:
g++ -S main.cpp -o main.s
```

### 3. Assembly

The assembler converts the `.s` file into an object file (`.o`) — binary
machine code, but not yet a complete executable.

```bash
# Stop after assembly, produce object file:
g++ -c main.cpp -o main.o
```

### 4. Linking

The linker combines one or more object files with the standard library
and any other libraries you specify, resolving symbols and producing
the final executable.

```bash
# Full pipeline:
g++ main.cpp -o main
```

## Useful Flags

| Flag | Effect |
|------|--------|
| `-std=c++17` | Use the C++17 standard (recommended) |
| `-O0` | No optimization (default; fastest compile, easiest to debug) |
| `-O2` | Optimize for speed |
| `-Wall -Wextra` | Enable most useful warnings |
| `-g` | Include debug symbols |

Always compile with `-std=c++17 -Wall -Wextra` during learning.
Warnings are the compiler telling you something is probably wrong.

## What You Will Practice

In the exercises for this concept, you will write and compile small
C++ programs that confirm the four-phase pipeline works as expected
on this machine.

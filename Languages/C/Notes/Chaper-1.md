# 1. Introduction to C

## 1.1 What Is C?

C is a general-purpose, procedural, compiled programming language.

C was created by Dennis Ritchie at Bell Labs. Its development began around 1969 and continued into the early 1970s.

A C program consists of C source code distributed across one or more source and header files.

- Source files conventionally use the `.c` extension.
- Header files conventionally use the `.h` extension.

Both source and header files are plain-text files containing C code and declarations.

## 1.2 What Is C Used For?

C is commonly used for systems programming, including:

- Operating systems.
- Application programming.
- Embedded systems.

A significant portion of operating systems, including Linux and Windows, has been implemented using C.

C is also commonly used as an alternative to assembly language. Its language constructs can be translated efficiently into machine instructions, allowing programmers to work relatively close to the hardware.

Whenever low-level hardware interaction and control are required, C is a suitable choice.

## 1.3 C Compilers

To compile and run a C program, we need a C compiler.

A compiler translates C source code into object code, typically producing an object file.

The linker then combines the object files and required libraries to produce an executable file or a library, depending on the intended output.

For simplicity, we generally say that we compile a program, assuming that the compilation process ultimately produces an executable file that we can run.

Some popular C compilers and toolchains include:

1. `GCC` → GNU Compiler Collection, part of the GCC toolchain.
2. `Clang` → C compiler that is part of the LLVM toolchain.
3. `MSVC` → Microsoft C/C++ compiler, included with Visual Studio and its Build Tools.
4. `MinGW-w64` → A Windows toolchain providing GCC and related development tools.

### Common compiler commands

| Command | Purpose |
|---|---|
| `gcc` | Compiles C programs using GCC. |
| `g++` | Compiles C++ programs using GCC. |
| `clang` | Compiles C programs using Clang. |
| `clang++` | Compiles C++ programs using Clang. |
| `cl` | Microsoft C/C++ compiler (MSVC). |
| `cc` | Generic C compiler command, depending on the system. |

**Note:** MinGW-w64 is a Windows toolchain, not a compiler itself. It commonly provides GCC for Windows.

## 1.4 C Standards

The C programming language is standardized by the International Organization for Standardization (ISO).

The ISO C standard defines the language's syntax, behavior, and standard library. Different versions of the standard have been published throughout its history.

### 1.4.1 Versions of the C Standard

Some of the major C standards throughout history include:

| Standard | Official ISO designation | Description |
|---|---|---|
| C89 | ANSI X3.159-1989 | Original ANSI C standard. |
| C90 | ISO/IEC 9899:1990 | C89 adopted as an ISO standard. |
| C99 | ISO/IEC 9899:1999 | Introduced several language improvements. |
| C11 | ISO/IEC 9899:2011 | Introduced additional language and library features. |
| C17 | ISO/IEC 9899:2018 | A revision primarily focused on corrections and clarifications. |
| C23 | ISO/IEC 9899:2024 | The latest published C standard. |

C89 and C90 refer to essentially the same version of the language, published through different standardization organizations.

Each standard introduces new features, changes, and clarifications to the language and its standard library.

In this learning material, we will primarily target **C11**, while noting relevant differences between C standards when necessary.

### 1.4.2 Selecting a C Standard

We can target a specific C standard by adding the `-std=` compiler option, followed by the desired standard name.

For example, to compile using C99:

```bash
gcc -std=c99 source.c
```

To compile using C11:

```bash
gcc -std=c11 source.c
```

Other commonly supported options include:

- `-std=c90`
- `-std=c99`
- `-std=c11`
- `-std=c17`
- `-std=c23`

Compiler support depends on the compiler version.

### 1.4.3 Compiler Warnings and Strict Conformance

We can enable additional compiler warnings using the `-Wall` option.

For example:

```bash
gcc -std=c11 -Wall source.c
```

The `-Wall` option enables a collection of commonly useful warnings. It does not enable every warning available.

If we want to check for extensions that do not conform to the selected ISO C standard, we can additionally use `-pedantic`.

For example:

```bash
gcc -std=c99 -Wall -pedantic source.c
gcc -std=c11 -Wall -pedantic source.c
gcc -std=c17 -Wall -pedantic source.c
gcc -std=c23 -Wall -pedantic source.c
```

**Note:** `-pedantic` requests diagnostics for certain non-standard extensions. It does not guarantee that every possible portability or conformance issue will be detected.

### 1.4.4 Compiling and Running in One Command

On Linux and other Unix-like environments, we can compile and execute a program using a single command:

```bash
gcc source.c && ./a.out
```

The `&&` operator executes the second command only if the first command succeeds.

In this example:

1. `gcc source.c` compiles the source file.
2. If compilation succeeds, `./a.out` executes the resulting program.

We can also specify the executable's name using `-o`:

```bash
gcc source.c -o program && ./program
```

### 1.4.5 Recommended Compilation Commands

For future projects, we will use the following compilation commands.

**GCC:**

```bash
gcc -Wall -std=c11 -pedantic source.c -o program && ./program
```

**Clang:**

```bash
clang -Wall -std=c11 -pedantic source.c -o program && ./program
```

These commands:

1. Select the C11 standard.
2. Enable commonly useful compiler warnings.
3. Request additional diagnostics for non-standard extensions.
4. Produce an executable named `program`.
5. Execute the program if compilation succeeds.

---

## 1.5 Setting Up a C Environment on Windows

There are several ways to compile and execute C programs on Windows.

### 1.5.1 Visual Studio

We can use Microsoft Visual Studio to create and manage C projects.

1. Open Visual Studio.
2. Select **Create a new project**.
3. Select **Empty Project**.
4. Modify the project and solution names, or keep their default values.
5. Select **Create**.

We now have an empty Visual Studio project.

#### Adding a C source file

1. Open the **Solution Explorer** window.
2. Right-click the project name.
3. Select **Add → New Item**.
4. Create a source file named `source.c`.
5. Make sure the file extension is `.c`.
6. Open the file and enter the Hello World program.

Although Visual Studio may display a C++ file template, the `.c` extension tells MSVC to compile the file as C by default.

#### Selecting a C standard

MSVC provides compiler options for selecting the C language standard.

- `/std:c11` → C11.
- `/std:c17` → C17.

These options can be configured through the project's compiler settings or passed directly to the compiler.

**F5** to build and run the program through Visual Studio's debugging environment.

### 1.5.2 MinGW-w64

Alternatively, we can install MinGW-w64 and use GCC from a console or terminal.

This allows us to compile and execute C programs using commands similar to those used on Linux.

For example, in PowerShell:

```powershell
gcc -Wall -std=c11 -pedantic source.c -o source.exe
```

Execute the program:

```powershell
.\source.exe
```

**Note:** The commands used to execute programs differ between Windows PowerShell and Unix-like shells.

---

We have now covered the C programming language, its standards, compiler options, and the basic environment setup required to compile and execute programs.

---

# 2. Hello, World!

The only way to learn a new programming language is by writing programs in it.

The first program to write is traditionally the same across programming languages:

- Print the words: `Hello, World!`

This is a significant hurdle. To overcome it, you must be able to:

1. Write the program's source code.
2. Compile the source code successfully.
3. Load and execute the program.
4. Locate and understand its output.

Once these mechanical details are mastered, learning the language itself becomes considerably easier.

In C, the traditional program for printing `Hello, World!` is:

```c
#include <stdio.h>

main()
{
    printf("hello, world\n");
}
```

## Why won't this code compile in modern C?

**Important note:**

In modern standard C (C99 and later), functions must have an explicitly declared return type.

The traditional example omits the return type of `main()`.

A modern compiler may produce an error similar to:

```text
hello-world.c:2:1: error: return type defaults to 'int' [-Wimplicit-int]
    2 | main() {
      | ^~~~
```

**Historical context:**

Older C standards allowed functions to omit their return type, implicitly assuming `int`.

This behavior was removed in C99.

**Correction:**

```c
#include <stdio.h>

int main(void)
{
    printf("hello, world\n");
    return 0;
}
```

### Compilation and execution

Compile:

```powershell
gcc hello-world.c -o hello-world.exe
```

Execute (PowerShell):

```powershell
.\hello-world.exe
```

Expected output:

```text
hello, world
```

---

# 3. C Knowledge

Let's break down the function declaration:

```c
int main(void)
```

### Components and meaning

| Component | Meaning |
|---|---|
| `int` | Specifies the function's return type. |
| `main` | The program's entry-point function. |
| `void` | Explicitly declares that the function accepts no parameters. |

**Return statement:**

```c
return 0;
```

Indicates successful program termination by returning status code `0` to the operating system.

---

# 4. Q&A

### Q1: What is `main()`?

**A:** `main` is the function where execution of a hosted C program begins.

### Q2: Why do we write `int main()`?

**A:**
- `int` specifies the function's return type.
- `main` is the function's name.
- `()` contains its parameter list.

### Q3: What's the difference between `main()` and `main(void)` in C?

**A:**

- `main()` → In C17 and earlier, an empty parameter list in a function definition does not explicitly specify that the function accepts no parameters.
- `main(void)` → Explicitly declares that the function accepts no parameters.

In C23, an empty parameter list explicitly means that the function accepts no parameters.

**Recommendation:** Prefer `int main(void)` for compatibility with C17 and earlier.

### Q4: Why can't we just write `main()`?

**A:** Because modern C requires an explicitly declared return type.

Writing `main()` without specifying `int` is not valid standard C99 or later.

### Q5: What does `return 0` mean?

**A:** It tells the operating system that the program terminated successfully.

### Q6: Can we omit `return 0`?

**A:** Yes!

In C99 and later, reaching the closing brace of `main()` is equivalent to returning `0`.

For example:

```c
#include <stdio.h>

int main(void)
{
    printf("hello, world\n");
}
```

This is valid standard C99 and later.

### Q7: What is the recommended version?

**A:**

```c
#include <stdio.h>

int main(void)
{
    printf("hello, world\n");
    return 0;
}
```

Both versions (with and without `return 0;`) are valid and will work.

However, explicitly writing `return 0;` makes the successful termination status visible in the source code.
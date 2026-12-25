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

## 2.1 Function `main()`

In a hosted C implementation, the execution environment calls the function `main` to begin program execution. It serves as the program's entry point.

A standard form of the function definition is:

```c
int main(void)
{
}
```

Let's break down its components:

| Component | Meaning |
|---|---|
| `int` | Specifies the function's return type. |
| `main` | The function's name and program entry point. |
| `void` | Explicitly declares that the function accepts no parameters. |
| `{` | Marks the beginning of the function body. |
| `}` | Marks the end of the function body. |

The function body is the code block enclosed by braces `{}`.

We write our C statements inside this block. They are executed when the function is called.

### 2.1.1 Braces Placement

For readability, we can place the opening and closing braces on separate lines:

```c
int main(void)
{
}
```

Alternatively, we can place the opening brace on the same line as the function definition:

```c
int main(void) {
}
```

**Note:** Brace placement is a matter of convention, preference, and coding style.

### 2.1.2 Return Statement

The `return` statement terminates the function and returns a value to the calling environment.

Traditionally, we explicitly wrote:

```c
int main(void)
{
    return 0;
}
```

The return value `0` indicates successful program termination to the execution environment.

A nonzero return value indicates unsuccessful termination. Its specific meaning is implementation-defined.

In C99 and later, explicitly writing `return 0;` at the end of `main()` is optional.

Reaching the closing brace of `main()` is equivalent to returning `0`.

Therefore, we can also write:

```c
int main(void)
{
}
```

### 2.1.3 `main()` vs. `main(void)`

We often encounter another valid form of the `main` function:

```c
int main()
{
    return 0;
}
```

In C17 and earlier, `int main()` is a function definition with an empty identifier list. It defines a function with no parameters, but its declarator does not provide a prototype.

By comparison:

```c
int main(void)
```

Explicitly declares that the function accepts no parameters and provides a function prototype.

In C23, an empty parameter list explicitly specifies that the function accepts no parameters.

**Recommendation:** Prefer `int main(void)` for compatibility with C17 and earlier.

### 2.1.4 The Recommended `main()` Skeleton

Throughout this chapter, we will use the following function skeleton:

```c
int main(void)
{
}
```

**Note:** Another standard form of `main` accepts two parameters:

```c
int main(int argc, char *argv[])
```

We will explore this form later when learning about arrays, pointers, and character arrays.

---

## 2.2 Comments

Comments are explanatory text written in a C source file. During translation, comments are replaced by whitespace and are not interpreted as executable code.

They are useful for:

- Documenting source code.
- Adding notes and explanations.
- Temporarily commenting out portions of source code.

C supports two types of comments.

### 2.2.1 Multiline Comments

A C-style comment begins with `/*` and ends with `*/`.

The text between these delimiters is treated as a comment.

Example:

```c
int main(void)
{
    /* This is a comment in C */
}
```

Comments can also span multiple lines:

```c
int main(void)
{
    /*
       This is a
       multi-line comment in C.
    */
}
```

### 2.2.2 Single-Line Comments

Starting with C99, we can write single-line comments using two forward slashes (`//`).

Everything following `//` on that line is treated as a comment.

Example:

```c
int main(void)
{
    // This is a comment.
}
```

We can also write multiple single-line comments:

```c
int main(void)
{
    // This is a comment.
    // This is another comment.
}
```

Comments beginning with `//` are also commonly referred to as C++-style comments.

---

## 2.3 Hello, World!

Let's write a simple program that outputs a `Hello World!` message in the console.

```c
#include <stdio.h>

int main(void)
{
    printf("Hello World!");
}
```

### 2.3.1 Understanding the Program

**Line 1:**

```c
#include <stdio.h>
```

The `#include` preprocessor directive instructs the preprocessor to include the contents of the standard input/output header file, `stdio.h`, in the source file.

The header file name is enclosed in angle brackets (`<>`).

This header is required to use the standard `printf()` function.

**Line 2:**

```c
int main(void)
```

Declares the program's entry-point function.

- `int` specifies the return type.
- `main` is the function's name.
- `void` specifies that the function accepts no parameters.

**Line 3:**

```c
{
```

Marks the beginning of the function body.

**Line 4:**

```c
printf("Hello World!");
```

Calls the `printf()` function to write formatted output to the standard output stream (`stdout`), which is commonly displayed in the console.

The function accepts an argument inside its parentheses.

In this example:

- `printf` is the function name.
- `"Hello World!"` is a string literal.
- The double quotation marks (`" "`) delimit the string.
- The semicolon (`;`) terminates the statement.

**Line 5:**

```c
}
```

Marks the end of the function body.

### 2.3.2 Statements and Semicolons

A statement is an instruction executed by the program.

In C, most statements end with a semicolon (`;`).

For example:

```c
printf("Hello World!");
```

The `#include` preprocessor directive does not end with a semicolon.

### 2.3.3 Newline Escape Sequence (`\n`)

We can output text on multiple lines by using the newline escape sequence:

```c
\n
```

Example:

```c
#include <stdio.h>

int main(void)
{
    printf("Hello World!\nThis is a new line!");
}
```

**Output:**

```text
Hello World!
This is a new line!
```

The `\n` escape sequence represents the newline character. When written to a text stream, it indicates a new line.

### 2.3.4 Multiple `printf()` Calls

We can split the text into multiple `printf()` function calls for readability.

Remember, each time we want the output to start on a new line, we need to output the newline character `\n`.

Example:

```c
#include <stdio.h>

int main(void)
{
    printf("Hello World!\n");
    printf("This is a new line!");
}
```

**Output:**

```text
Hello World!
This is a new line!
```

This has the same effect as placing the newline character at the beginning of the second `printf()` function call:

```c
#include <stdio.h>

int main(void)
{
    printf("Hello World!");
    printf("\nThis is a new line!");
}
```

**Output:**

```text
Hello World!
This is a new line!
```

---

## 2.4 Why Is This Code Invalid in Modern C?

In C, the traditional program for printing `Hello, World!` is:

```c
#include <stdio.h>

main()
{
    printf("hello, world\n");
}
```

> [!NOTE]
> This example demonstrates historical C syntax. Do not use it in modern C programs.

**Important note:**

In modern standard C (C99 and later), functions must have an explicitly declared return type.

The traditional example omits the return type of `main()`.

A modern compiler may produce a diagnostic similar to:

```text
hello-world.c:3:1: warning: return type defaults to 'int' [-Wimplicit-int]
    3 | main()
      | ^~~~
```

> The exact diagnostic message and whether compilation continues depend on the compiler and its configuration. However, omitting the return type is invalid in standard C99 and later.

**Historical context:**

Older C standards allowed functions to omit their return type, implicitly assuming `int`.

This behavior was removed in C99.

### 2.4.1 Correction

The modern standard form is:

```c
#include <stdio.h>

int main(void)
{
    printf("hello, world\n");
    return 0;
}
```

---

## 2.5 Compilation and Execution

**Compile:**

```powershell
gcc hello-world.c -o hello-world.exe
```

**Execute (PowerShell):**

```powershell
.\hello-world.exe
```

**Expected output:**

```text
hello, world
```

---

## 2.6 C Knowledge

### 2.6.1 Function Definition

Consider the following function definition:

```c
int main(void)
{
    printf("hello, world\n");
    return 0;
}
```

It contains:

- A function return type.
- A function name.
- A parameter list.
- A function body.

### 2.6.2 Return Statement

```c
return 0;
```

Indicates successful program termination by returning status code `0` to the execution environment.

---

## 2.7 Q&A

### Q1: What is `main()`?

**A:** `main` is the function where execution of a hosted C program begins.

### Q2: What does `int main(void)` mean?

**A:**

- `int` specifies the function's return type.
- `main` is the function's name.
- `(void)` specifies that the function accepts no parameters.

### Q3: What's the difference between `main()` and `main(void)` in C?

**A:**

- `main()` → In C17 and earlier, an empty parameter list in a function definition defines a function with no parameters, but does not provide a function prototype.
- `main(void)` → Explicitly declares that the function accepts no parameters and provides a function prototype.

In C23, an empty parameter list explicitly specifies that the function accepts no parameters.

**Recommendation:** Prefer `int main(void)` for compatibility with C17 and earlier.

### Q4: Why can't we just write `main()`?

**A:** Because standard C99 and later require functions to have an explicitly specified return type.

Writing `main()` without specifying a return type is invalid in these standards.

### Q5: What does `return 0` mean?

**A:** It tells the execution environment that the program terminated successfully.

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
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

> This code is intentionally incomplete and demonstrates syntax that is not valid in standard C99 and later.

## 2.1 Why Won't This Code Compile in Modern C?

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

### 2.1.1 Compilation and Execution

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

## 2.2 C Knowledge

Let's break down the function declaration:

```c
int main(void)
```

### 2.2.1 Components and Meaning

| Component | Meaning |
|---|---|
| `int` | Specifies the function's return type. |
| `main` | The program's entry-point function. |
| `void` | Explicitly declares that the function accepts no parameters. |

### 2.2.2 Return Statement

```c
return 0;
```

Indicates successful program termination by returning status code `0` to the execution environment.

---

## 2.3 Q&A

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
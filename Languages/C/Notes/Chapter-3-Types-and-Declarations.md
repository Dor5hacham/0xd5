# Types and Declarations

## 3.1. Introduction

### What is a Type?

A type is a range of values and allowed operations on those values.

> An instance of a type is called an *object* or a *data object*. When we declare a variable, we are creating an *instance*.

- There are different built-in types in C. For example, one type can hold (store) characters, another type can hold whole numbers, and some other type can be used to store *floating-point values*.

Some of the build-in types are:
1. char - holds character values
2. int - holds whole numbers
3. float - holds floating-point values of single precision.
4. double - holds floating-point values of double precision.

## 3.2. Memory and Type Sizes

The program's data is stored in the computer's memory.

- Computer memory is an array of memory cells called **bits**
- A bit can have two states we symbolically refer to as 1 and 0.
- A group of 8 **bits** is often called a **byte**.
- A **byte** of memory has its own label/number called **address**.
- We can visualize a byte as rectangular area, an occupied space in memory with its address. This address is a number, often represented by a hexadecimal number (i.e. 0x10)
- Types have different sizes. Data represented by variables of different types occupy a different amount of bytes in memory.

### For example:

- type char is *one* byte in size. (It is *one byte long*) and it can be used to store a single character.
- other types have different sizes.
- type *int* can be *4 bytes* in size
- there are **lower** and **upper limits** to values each type can hold, a minimum or maximum values a type can store.
- there are special qualifiers we can apply to the above types, such as *long* and *unsigned* (will be discussed in following sections).

## 3.3. Declarations

### What is a Declaration?

- A *declaration* declares a (variable) name.
- When we declare a variable, we specify its type and variable's name.
- When we declare a variable, the compiler *reserves memory* for our variable.
- This occupied space is called an *object* or *data object* in memory.
- These data objects are accessed by names we call **variables**.
- We need to declare a variable before we can use it.

### Declaration Syntax

- To declare a variable, we put the *type_name* before the *variable_name* and end the entire statement with a semicolon (;). The declaration pseudo-code looks like:

```c
type_name variable_name;
```

Its possible to declare multiple variables of the same type by seperating them with a comma:

```c
type_name variable_name1, variable_name2, variable_name3;
```

- Variable names can contain both letters and numbers but must NOT start with a number. C is a case-sensitive language, so myvar and MyVar are two different, independent names. Variable names should not start with underscore characters as in _mayvar or __myvar.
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

## 3.3. Character type & Declarations

### Declarations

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
### Variable naming

- Variable names can contain both letters and numbers but must NOT start with a number. C is a case-sensitive language, so myvar and MyVar are two different, independent names. Variable names should not start with underscore characters as in _mayvar or __myvar.

### Character Type

Type *char* allows us to store a single character.
To declare a single variable of type *char* inside the main function body, we write: 
```c
int main(void) 
{
  char mychar;
}
```
- The stateman *char mychar;* is a **variable declaration**.
In simple words: from now on there will be a char variable called mychar. 
We also say: mychar is of char type.
- The variable declared inside the function main is also called a *local variable*. It is local to the main function. Local variable are **not** initializied by default and contain **random values**.
- Once declared, its possible to access the variable. 
I.e. : Its possible to assign a value to it using an assignment operator:
```c
int main(void)
{
  char mychar;
  mychar = 'a';
}
```
1. The first line inside the main function body declares a variable.
2. The second line assigns a value of 'a'.
3. We used a character constant 'a' to assign a value to our variable using the *= assignment operator*. Character constants are enclosed in single quotes (''). 
Examples of character constants are 'a','A', 'z'.
4. **Some character constants must be escaped using the backslash character \ ***, 
Some of the escape-sequence characters are:
  - The newline character '\n'
  - A single quote character '\''
  - A double quote character '\"'
  - A tab character '\t'

The character type *char* is also an **integral** type. 
Its possible to say its a small integer.
> Every character constant is represented by a matching number inside the **encoding table**. This encoding table is called a **character set**, and its might be ASCII or some other table, depending on the implementation. 
- I.e. The above character constant 'a' is represented by a number 97 in the ASCII table. So we can assign a value of 97 to our *mychar* variable, and the underlying byte value would be the same.
```c
int main(void)
{
  char mychar;
  mychar = 97;
}
```
It represents the *same byte value* using different constants, by using either a character 'a' or an integer constant 97. For the most part, we will be using character constants to assign values to char variables.
Instead of declaring a variable and then assigning a value to it its possible to *initialize* the variable:
```c
int main(void)
{
  char mychar = 97;
}
```

<!-- Finish the chapter -->
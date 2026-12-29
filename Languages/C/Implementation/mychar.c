/* First implementation - most basic */

/*
#include <stdio.h>

int main(void) {
    char mychar;
    mychar = 'a';
    printf("%c", mychar);

    return 0;
}

*/

/*
This will print: a.

In C, the char data type is a fundamental integer type
used for storing character values.

C doesn't necessarily use ASCII to represent characters.
However, in ASCII, lowercase 'a' has the value 97.

Character constants:
char mychar;
mychar = 'A';

'A' is a Character Constant.
mychar now holds the value of 'A'.

= is the Assignment Operator.

Important: char always occupies one Byte in memory.
Memory size: sizeof(char) = 1 byte.

Value range (assuming 8-bit bytes):
    Signed char   = -128 to 127
    Unsigned char = 0 to 255

Char isn't just for letters -> in C, it's also an Integer type.
*/

/*
#include <stdio.h>

int main(void) {
    char mychar = 'A';

    printf("%d\n", mychar);
    printf("%c\n", mychar);

    return 0;
}
*/

/*
Output (on an ASCII-compatible system):

65
A

The printf() family of functions uses % characters
as format specifiers.

When a % is encountered, printf reads the character
following it to determine how to interpret the argument.

%d = Takes the argument and prints it as a decimal integer.
%c = Takes the argument and prints it as a character.

Important:
When char is passed to printf():
- Integer Promotion takes place.
- In this example, char is promoted to int.
*/

/* Deeper water:

#include <stdio.h>

int main(void) {
    char mychar = 'ABCD';

    printf("%c\n", mychar);

    return 0;
}

This is NOT a String.

'ABCD' is a Multi-character Character Constant.
Its type is int.

Assigning it to char may cause a conversion warning
because char cannot necessarily represent its value.

*/

/* String Literal:

#include <stdio.h>

int main(void) {
    char mychar[] = "ABCD";

    printf("%s\n", mychar);

    return 0;
}

"ABCD" is a String Literal.

A String Literal is written using double quotation marks.

In C, a string is represented by an array of characters
terminated by a Null Character (\0). That's why we use [].

[] - In C syntax, it is used to declare an Array and to access its elements.

The difference between [] and [num]:
i.e.:
 int numbers[5]; - Specifies the number of elements in the array.
 int numbers[] = {10, 20, 30, 40, 50}; - In this case, the compiler is given an initializer list,
 and it infers the size of the array from the number of elements.

 Also called: Array Size Inference.

 In the code:
 Q: Why are the [] empty?
 A: Because the compiler is instructed to determine the array size based on the string.
 The string "ABCD" has 4 characters, BUT at the end of every string literal, there is also a NULL TERMINATOR character (\0).

That's why the array contains 5 elements:
    'A'
    'B'
    'C'
    'D'
    '\0'

Q: Can [] always be empty?
A: No. For example, int numbers[]; is not a valid definition of a local array because it does not provide the compiler with a size or an initializer from which it can infer the size.

Correct:
int numbers[] = {10, 20, 30};

%s = Used to print a String.

Arrays implementation in arrays.c

*/
/* Fun with arrays:

#include <stdio.h>
int main(void) {
  char mychar[] = {
      'A',
      'B',
      'C',
      'D',
      '\0'
};

  printf("%s\n", mychar);
};
*/

/* Fun with printf:

%c = Character type
%d = signed int type
%e / %E = scientific notation of floats
%f = float type
%g / %G = float type with current precision
%i = signed integer
%ld / %li = long
%lf = double
%Lf = long double
%lu = unsigned int or unsigned long
%lli / %lld = long long
%llu = unsigned long long
%o = Octal representation
%p = pointer
%s = string
%u = unsigned int
%x / %X = Hexadecimal representation
%n = prints nothing
%% = prints % character.

*/

/* Complete the implementation for PrintF fun */

/* #include <stdio.h>
int main(void) {
  char ToPrint = ''
} */

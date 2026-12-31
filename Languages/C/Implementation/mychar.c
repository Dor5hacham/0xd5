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

/* Format specifiers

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

/* the difference between %d and %i

%d and %i behavior is different with scanf()

%d assume base 10 while %i auto detects the base.

%d takes an integer value as signed decimal integer
i.e. it takes negative values along with positive values but values should be in decimal
(if the input is in the octal format like 012 then %d will ignore 0 and take input as 12)

%i takes an integer value as an integer value with decimal, hexadecimal, or octal type
- To enter a value in hexadecimal format, the value should be provided by preceding "0x" to enter a value in value in octal format
the value should be provided by preceding "0"

Example:

#include <stdio.h>
int main(void) {
  int a, b, c;

  printf("Value of A in decimal:");
  scanf("%d", &a);

  printf("Value of b in octal format:");
  scanf("%i", &b);

  printf("Value of c in hexadecimal format:");
  scanf("%i", &c);

  printf("a = %i, b = %i, c = %i", a, b, c);
  return 0;
}
  */

/*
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
%% = prints % character.*/

// printf() = displays formatted output.
// scanf() = reads formatted input
// getchar() = reads a single char
// putchar() = displays a single character
// fgets() = reads a line or a bounded seq of chars
// puts() = displays a string followed by a new line

/*
4 groups:
Group A: Characters & strings: %c, %s, %%
Group B: Integers (Standard & large): %d, %i, %u, %ld / %li, %lu, %lli, / %lld, %llu
Group C: FLoating-Point Numbers: %f, %e / %E, %g / %G, %lf, %Lf
Group D: Number bases & Special specifiers: %o, %x / %X, %p, %n
*/

// ===============================
// Group A: Characters & Strings
// ===============================

#include <stdio.h>
int main(void) {
  // rule: need a single letter/symbol -> use char (%c)
  char grade = 'A';  // 'A' (ascii: 65), uses single quote (1byte)

  // rule: need words or text -> use char array (%s)
  char lang[] = "C programming";  // 13 chars + 1 hidden '\0\' (null terminator) = 14 bytes

  // rule: need a literal '%' sign -> write %% (paired HERE with int progress for context)
  int progress = 25;

  printf("Group A: Characters and strings\n");
  printf("Single char (%%c) : %c\n", grade);
  printf("String (%%s) :  %s\n", lang);
  printf("Literal precent (%%%%) : %d%%\n\n", progress);

  //======================================
  // Group B: Integers (Standard & Large)
  //======================================

  // rule: need a standard whole number (+/- up to ~2.14b) -> use int (%d or %i)
  int temp = -42;  // -42 proves signed negative support

  // rule: need a POSITIVE-ONLY whole number (up to ~4.29b) -> use unsigned int (%u)
  unsigned int population = 300000000U;

  /* New lesson: The U :
  // In notes [\notes\Suffixes.md]

  the U at the end of 300000000 is an Integer literal suffix that tells the C compiler to treat the number as an unsigned int right from the moment it reads it.
  * Why C needs the U suffix: *
  1. Without U - By default C assumes a plain decimal number is a signed int -> However a standard 32-bit signed int maxes out at ~2.14b.
  So since 3billion is too big for a signed int, the compiler either promotes it behind the scenes or triggers a compiler warning.
  (e.g. "int constant is too large for it type" on strict older C standards)
  2. With U - EXPLICITLY tell the compiler "Don't treat this as a signed int but as unsigned int (holds up to ~4.29B)"
  */

  // rule: need a large whole number -> use Long (%ld / %li) & unsigned long (%Lu)
  long distance = -1500000L;           // fits the 32-bit & 64-bit long
  unsigned long stars = 4000000000UL;  // 4B tests UL suffix within 32-bit unsigned max

  // rule: need a massive whole number (64-bit) -> use long long (%lld/ %lli) & unsigned long (%llu)
  long long debt = -9000000000000000000LL;             // -9Q proves 64-bit signed range
  unsigned long long atoms = 18000000000000000000ULL;  // 18Q exceeds signed 64-bit max.

  printf("Group B: Integers\n");
  printf("Signed int: (%%d / %%i) : %d | %i\n", temp, temp);
  printf("Unsigned int: (%%u) : %u\n", population);
  printf("Long (%%ld / %%li) : %ld | %li\n", distance, distance);
  printf("Unsigned long (%%lu) : %lu\n", stars);
  printf("Long long: (%%lld / %%lli) : %lld | %lli\n", debt, debt);
  printf("Unsigned long long (%%llu) : %llu\n\n", atoms);

  // ======================================================
  // Group C: Floating-Point Numbers (Decimals & Fraction)
  // ======================================================

  // rule: need a basic decimal (6-7 digits precision) -> use float (%f)
  float price = 12.5f;  // 12.5 is exact in binary (12+1/2), no rounding error

  // rule: need a standard/high precision decimal (15-17 digits) -> use double (%lf, %e/%E, %g/%G)
  double pi = 3.141592653589793;        // 15 decimal places proves double beats float
  double speed_of_light = 299792458.0;  // large number (~3e8) ideal for scientific notation.

  // rule: need really UBER MEGA SUPER ULTA-HIGH precision -> use long double (%Lf)
  long double precise_e = 2.718281828459045235L;  // 18 decimals + 'L' suffix for extended precision.

  printf("Group C: Floating Point Numbers:"\n);
  printf("Float (%%f) : %f\n", price);
  printf("Double (%%lf) : %.15lf\n", pi);  // %.15 before the format specifier tells to print exactly 15places after the decimal point.
  printf("Scientific (%%e / %%E) : %e | %E\n", speed_of_light);
  printf("Shortest clean (%%g / %%G) : %g | %G\n", price, speed_of_light);

  /*
  `%g` and `%G` Format Specifiers (Shortest Floating-Point Representation)

  - Purpose:  Automatically chooses the shorter representation betwee standard decimal (`%f`) and scientific notation (`%e` / `%E`), whil stripping unnecessary trailing zeros.

  - Default Precision:
  6 significant digits total (unlike `%f`, which counts 6 digits *after the decimal point).

  - How C Decides Which Format to Use:
  Uses standard decimal (`%f`) for normal-sized numbers (e.g., `12.5f prints as `12.5` instead of `12.500000`).
  Switches to scientific notation (`%e` / `%E`)** if the exponent i less than `-4` (e.g., `0.00001`) or greater than or equal to th precision (e.g., `299792458.0` prints as `2.99792E+08`).

  %g` vs. `%G`:

  - `%g`uses lowercase `e` when switching to scientific notation (`2.99792e+08`).
  - `%G`uses uppercase `E` when switching to scientific notation (`2.99792E+08`).

  */
  printf("Long double (%%Lf) : %.18Lf\n\n", precise_e);

  // ===========================================
  // Group D: Number bases & Special specifiers
  // ===========================================

  // rule: need Base-8 (Octal) / Base-16 (Hex) -> use unsigned int (%o, %x / %X)
  unsigned int color_code = 255;  // 255 = 377 in Octal, FF in hex (Clean boundary)

  // rule: need a RAM memory address to cast (void *) with (%p)
  int* ptr = &progress;  // points to 'progress' from group A

  // rule: need to count printed numbers so far -> pass int address to (%n)
  int char_count = 0;  // initilized to 0; %n writes count into it.

  printf("Group D: Number bases & Special specifiers\n");
  printf("Octal base-8 (%%o)             : %o (Decimal: %u)\n", color_code, color_code);
  printf("Hex base-16 (%%x / %%X)         : %x | %X\n", color_code, color_code);
  printf("Memory address (%%p)           : %p\n", (void*)ptr);  // TODO: explanation in (/Notes/Void.md)
  printf("Counting chars here...%n Done!\n", &char_count);      // TODO: explanation in (/Notes/Pointers.md)
  printf("Chars printed before %%n       : %d\n", char_count);

  return 0;
}

// TODO: add why C needs suffixes here and polish explanation
/* Basic not completed:
When a raw number written directly into the source code (called an integer literal), the compiler has to assign it a data type before putting it into your variable:
1. Without U (3000000000): By default, C assumes a plain decimal number is a signed int. However, a standard 32-bit signed int maxes out at 2,147,483,647 (~2.14 billion). Since 3 billion is too big for a signed int, the compiler either promotes it behind the scenes or triggers a compiler warning (e.g., "integer constant is too large for its type" on strict/older C standards).
2. With U (3000000000U): You explicitly tell the compiler, "Do not treat this as a signed int—treat it as an unsigned int (which holds up to 4,294,967,295)."

All the Suffixes Used in this Program

used the exact same pattern across Groups B and C to match each raw number to its variable type:
• U (3000000000U) → unsigned int
• L (-1500000L) → long (or long double when attached to a decimal like 2.718...L)
• UL (4000000000UL) → unsigned long
• LL (-9000000000000000000LL) → long long
• ULL (18000000000000000000ULL) → unsigned long long
• f (12.5f) → float
(without f, C treats 12.5 as a double by default)
(Note: Lowercase u works identically to uppercase U, though uppercase U and L are preferred in C because lowercase l looks too much like the number 1.)
*/

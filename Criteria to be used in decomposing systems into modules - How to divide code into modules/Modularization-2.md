# Modularization 2:

-Module 1: Line storage:
This module consists of a number of functions or subroutines which provide means by which the user of the module may call on it.
The function call: CHAR(r,w,c) - Will have as value an integer representing the Cth character in the Rth line, Wth word.

```Line 1: Hello world, Line 2: I love programming, Line 3: Learning C. -> This module allows access to this information via functions, Without the program using it needing to know how the information is actually stored. The fucntion CHAR(r,w,c) takes 3 parameters: -> r = row, w = word number within the row, c = position of the character within the word.

```

i.e: Hello world -> Assume the numbering starts from 1. r = 1 -> the first row, w = 2 -> the 2nd word ("world"), c = 3 -> the third character in the word "world", i.e., "r".
So: CHAR(1,2,3) = will return the numerical value of the char 'r'.

```Why does the function return an Integer rather than a Character?: Characters are represented by numbers: For example, according to ASCII: A = 65, B = 66, a = 97, r = 114. Therefore, in our case: int result = CHAR(1,2,3); the value of result will be '114'.

```

The concept behind the modularization here:
Instead of every program having to manage the following on its own:

- Storing lines.
- Seperating words.
- Locating characters within words.
- Accesing data.

-> We create a single module responsible for all these operations.
Another program simply calls it: CHAR(1,2,3);
_And it doesn't need to know how the module works behind the scenes._
This is called _Abstraction_: we expose the actions the user can perform, while hiding the internal implementation.

A call such as SETCHAR(r,w,c,d) will cause the Cth character in the Wth word of the Rth line to be the character represented by d (i.e. CHAR(r,w,c) = d).
WORDS(r) returns as value the number of words in line r.

There are certain restrictions in the way that these routines may be called; if these restrictions are violated the routines "trap" to an error-handling subroutine which is to be provided by the users of the routine.
Additional routines are available which reveal to the called the number of words in any line, the number of lines currently stored, and the number of characters in any word.
Functions DELINE and DELWRD are provided to delete portions of lines which have already been sotred.
A precise specification of a similar module has been given in [3]&[8] `todo: replace [3]&[8] and add example and explaination`

-Module 2: INPUT:
This module reads the original lines from the input media and calls the line storage module to have them stored internally.

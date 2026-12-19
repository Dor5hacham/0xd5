# Modularization 2:

-Module 1: Line storage:
This module consists of a number of functions or subroutines which provide means by which the user of the module may call on it.
The function call: CHAR(r,w,c) - Will have as value an integer representing the Cth character in the Rth line, Wth word.

`Line 1: Hello world, Line 2: I love programming, Line 3: Learning C. -> This module allows access to this information via functions, Without the program using it needing to know how the information is actually stored. The fucntion CHAR(r,w,c) takes 3 parameters: -> r = row, w = word number within the row, c = position of the character within the word.`

i.e: Hello world -> Assume the numbering starts from 1. r = 1 -> the first row, w = 2 -> the 2nd word ("world"), c = 3 -> the third character in the word "world", i.e., "r".
So: CHAR(1,2,3) = will return the numerical value of the char 'r'.

`Why does the function return an Integer rather than a Character?: Characters are represented by numbers: For example, according to ASCII: A = 65, B = 66, a = 97, r = 114. Therefore, in our case: int result = CHAR(1,2,3); the value of result will be '114'.`

The concept behind the modularization here:
Instead of every program having to manage the following on its own:

- Storing lines.
- Seperating words.
- Locating characters within words.
- Accesing data.

-> We create a single module responsible for all these operations.
Another program simply calls it: CHAR(1,2,3);
***And it doesn't need to know how the module works behind the scenes.***
This is called ***Abstraction***: we expose the actions the user can perform, while hiding the internal implementation.

A call such as SETCHAR(r,w,c,d) will cause the Cth character in the Wth word of the Rth line to be the character represented by d (i.e. CHAR(r,w,c) = d).
WORDS(r) returns as value the number of words in line r.

There are certain restrictions in the way that these routines may be called; if these restrictions are violated the routines "trap" to an error-handling subroutine which is to be provided by the users of the routine.
Additional routines are available which reveal to the called the number of words in any line, the number of lines currently stored, and the number of characters in any word.
Functions DELINE and DELWRD are provided to delete portions of lines which have already been sotred.
A precise specification of a similar module has been given in [3]&[8] <!--todo: replace [3]&[8] and add example and explaination -->

-Module 2: INPUT:
This module reads the original lines from the input media and calls the line storage module to have them stored internally.

-Module 3: Circular Shifter:
The principal functions provided by this module are analogs of functions provided in ***module 1***. The module creates the impression that we have created a line holder containing not all of the lines but all of the circular shifts of the lines.
Thus the function call CSCHAR(l,w,c) provides the value representing the Cth character in the Wth word of the Lth circular shift.
It is specified that:

1. if i < j -> the shifts of line i precede the shifts of line j,
2. for reach line the first shift is the original line, the second shift is obtained by making a one-word rotation to the first shift, etc.

A function CSSETUP is provided which must be callled before the other functions have their specified values. For a more precise specification of such a module see [8] <!-- todo: replace [8] for the actual module's name`--> 

-Module 4: Alphabetizer:
This module consists principally of two functions:

1. ALPH - must be called before the other will have a defined value.
2. ITH - will serve as an index ITH(i). will give the index of the circular shift which comes Ith in the alphabetical ordering. Formal definitions of these functions are given [8] <!-- todo: replace [8] --> 

-Module 5: Output:
This module will give the desired printing of set of lines or circular shifts.

-Module 6: Master control:
Similar in function to the modularization above. <!-- todo: add reference& points --> 

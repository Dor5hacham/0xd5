# Modularization 1

- **Module 1: Input**

  This module reads the data lines from the input medium and stores them in core for processing by the remaining modules. The characters are packed four to a word, and an otherwise unused character is used to indicate the end of a word.

  An index is kept to show the starting address of each line.

- **Module 2: Circular shift**

  This module is called after the input module has ***completed*** its work.

  It prepares an index which gives the address of the ***first*** character of each circular shift, ***and*** the original index of the line in the array made up by module 1.

  It leaves its output in core with words in ***pairs*** (Original line number; Starting address).

- **Module 3: Alphabetizer**

  This module takes as ***input the arrays produced by modules 1 and 2***.

  It produces an array in the same format as that produced by ***Module 2***.

  -> In this case, however, ***the circular shifts are listed in another order (alphabetically)***.

- **Module 4: Output**

  Using the arrays produced by ***Modules 3 and 1***, this module produces a nicely formatted output listing all of the circular shifts.

- **Module 5: Master control**

  This module does little more than control the sequencing among the other four modules.

  ***It also handles error messages, space allocation, etc.***

  **It should be clear that the above does not constitute a definitive document. Much more information would have to be supplied before work could start.**

  The definitive documents would include a number of pictures showing core formats, pointer conventions, calling conventions, etc.

  All of the interfaces between the four modules must be specified before work could begin.

  This is a modularization in the sense meant by all proponents of modular programming.

  The system has well-defined interfaces; each one is small enough and simple enough to be thoroughly understood.

  (Experiments on a small scale indicate that this is approximately the decomposition which would be proposed by most programmers for the task specified.)

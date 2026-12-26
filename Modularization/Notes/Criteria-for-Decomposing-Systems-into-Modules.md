# Criteria for Decomposing Systems into Modules

Status: draft

`For terms: Check - Reference/Glossary.md`

## Intro

A lucid statement of the philosophy of modular programming can be found in the 1970 textbook on the design of system programs by Gothier & Pont:

> A well-defined segmentation of the project efforts ensures system modularity. Each task forms a separate, distinct program module. At implementation time, each module and its inputs and outputs are well-defined; there is no confusion about the intended interface with other system modules. At checkout time, the integrity of the module is tested independently. There are few scheduling problems in synchronizing the completion of several tasks before checkout can begin. Finally, the system is maintained in a modular fashion; system errors and deficiencies can be traced to specific system modules, thus limiting the scope of detailed error searching.

## Expected benefits of modular programming

The expected benefits of modular programming are:

1. **Managerial** - Development time should be shortened because separate groups would work on each module, with little need for communication.
2. **Product flexibility** - It should be possible to make drastic changes to one module without needing to change others.
3. **Comprehensibility** - It should be possible to study the system one module at a time. The whole system can therefore be better designed because it is better understood.

The effectiveness of modularization depends on the criteria used to divide the system into modules. A system design problem is presented, and both conventional and unconventional decompositions are described. It is shown that unconventional decompositions have distinct advantages for the goals outlined.

The criteria used in arriving at the decompositions are discussed. The unconventional decompositions, if implemented with the conventional assumption that a module consists of one or more subroutines, will be less efficient in most cases.

An alternative approach to implementation that does not have this effect is sketched.

## What is modularization?

In this context, a "module" is considered to be a responsibility assignment rather than a subprogram.

Modularization includes the design decisions that must be made ***BEFORE*** work on independent modules can begin.

Quite different decisions are included for each alternative, but in all cases, the intention is to describe all "system-level" decisions (i.e., decisions that affect more than one module).

## Further reading

- [Modularization 1](./01-Modularization.md)
- [Modularization 2](./02-Modularization.md)
- [Design Decisions and Hierarchical Structure](./design-decisions-and-hierarchical-structure.md)

## Comparison of the Two Modularizations

**General:**

- Both schemes will work. The first is quite conventional; the second has been used successfully in a class project [7] <!-- todo: replace [7] with a reference point -->

  Both will reduce programming to the relatively independent programming of a number of small and manageable programs.

  Note first that the two decompositions may share all data representations and access methods.

  The discussion concerns two different ways of dividing what ***may*** be the same object.

- A system built according to decomposition 1 could conceivably be *identical after assembly* to one built according to decomposition 2.

  -> The difference between the two alternatives lies in the way the work assignments are divided and in the interfaces between modules. The algorithms used in both cases *might* be identical.

The systems are substantially different, even if they are identical in their runnable representation.

This is possible because the runnable representations are used for changing, documenting, understanding, etc.

The two systems will not be identical in those other representations.

**Changeability:**

There are a number of design decisions that are questionable and likely to change under many circumstances.

*Partial list:*

1. Input format.
2. The decision to have all lines stored in core (it is impractical to keep all lines in core at any one time).
3. The decision to pack the characters four to a word (in cases where we are working with small amounts of data, it may prove undesirable to pack the characters; time will be saved by using a character-per-word layout. In other cases, we may pack them, but in a different format).
4. The decision to make an index for the circular shifts rather than actually store them as such. Again, for a small index or a large core, writing them out may be the preferable approach. Alternatively, we may choose to prepare nothing during CSSETUP. All computation could be done during calls to the other functions, such as CSCHAR.
5. The decision to alphabetize the list once, rather than either (a) search for each item when needed or (b) partially alphabetize, as is done in Hoare's find <!-- Add reference point -->. In a number of circumstances, it would be advantageous to distribute the computation involved in alphabetization over the time required to produce the index.

By looking at these changes, we can see the differences between the two modularizations. The first change is confined to one module in both decompositions. The second change would result in changes in every module!

The same is true of the third change. In the first decomposition, the format of the line storage in core must be used by all of the programs.

In the second decomposition, the story is entirely different: knowledge of the exact way that the lines are stored is entirely hidden from all but one module.

1. Any change in the manner of storage can be confined to that module!

In some versions of this system, there was an additional module in the decomposition [specified in [3] <!-- todo: add reference point -->] that was used within the line storage module.

-> This fact was completely invisible to the rest of the system.

- The fourth change is confined to the circular shift module in the second decomposition, but in the first decomposition, the alphabetizer and the output routines will also know about the change.

- The fifth change will also prove difficult in the first decomposition.

  The output module will expect the index to have been completed before it begins.

  The alphabetizer module in the second decomposition was designed so that a user could not detect when the alphabetization was actually done.

  -> No other module needs to be changed.

**Independent development:**

In the first modularization, the interfaces between the modules are the fairly complex formats and table organizations described earlier.

These represent design decisions that cannot be taken lightly.

The table structure and organization are essential to the efficiency of the various modules and must be designed carefully.

The development of those formats will be a major part of module development, and that part must be a joint effort among the several development groups.

In the second modularization, the interfaces are more abstract; they consist primarily of the function names and the numbers and types of the parameters.

These are relatively simple decisions, and the independent development of modules should begin much earlier.

**Comprehensibility:**

To understand the output module in the first modularization, it will be necessary to understand something about the alphabetizer, the circular shifter, and the input modules.

There will be aspects of the table used by the output module that will only make sense because of the way the other modules work.

There will be constraints on the structure of the tables due to the algorithms used in the other modules.

The system will only be comprehensible as a whole.

<!-- add criteria before improvement in circular shift module.md -->

## The Criteria

In the first decomposition the criterion used was to make each major step in the processing a module. One might say that to get the first decomposition one makes a flowchart. This is the most common approach to decomposition or modularization. It is an outgrowth of all programmer training which teaches us that we should begin with a rough flowchart and move from there to a detailed implementation. The flowchart was a useful abstraction for systems with on the order of 5,000-10,000 instructions, but as we move beyond that it does not appear to be sufficient; something additional is needed.

The second decomposition was made using "information hiding" as a criterion. The modules no longer correspond to steps in the processing. The line storage module, for example, is used in almost every action by the system. Alphabetization may or may not correspond to a phase in the processing according to the method used. Similarly, circular shift might, in some
circumstances, not make any table at all but calculate each character as demanded. Every module in the second decomposition is characterized by its knowledge of a design decision which it hides from all others. Its interface or definition was chosen to reveal as little as possible about its inner workings.

## Conclusion

We have tried to demonstrate by these examples that it is almost always incorrect to begin the decomposition of a system into modules on the basis of a flowchart.
We propose instead that one begins with a list of difficult design decisions or design decisions which are likely to change. Each module is then designed to hide such a decision from the others. Since, in most cases, design decisions transcend time of execution, modules will not correspond to steps in the processing. To achieve an efficient implementation we must abandon the assumption that a module is one or more subroutines, and instead allow subroutines and programs to be assembled collections of code from various
modules.

## References

1. Gauthier, Richard, and Pont, Stephen. Designing Systems Programs, (C), Prentice-Hall, Englewood Cliffs, N.J., 1970.
2. Hoare, C. A. R. Proof of a program, FIND. Comm. ACM 14, 1 (Jan. 1971), 39-45.
3. Parnas, D. L. A technique for software module specification with examples. Comm. ACM 15, 5 (May, 1972), 330-336.
4. Parnas, D. L. Information distribution aspects of design methodology. Tech. Rept., Depart. Computer Science, Carnegie Mellon U., Pittsburgh, Pa., 1971. Also presented at the IFIP Congress 1971, Ljubljana, Yugoslavia.
5. Dijkstra, E. W. The structure of "THE"-multiprogramming system. Comm. ACM 11, 5 (May 1968), 341-346.
6. Galler, B., and Perlis, A. J. A View of Programming Languages Addison-Wesley, Reading, Mass., 1970.
7. Parnas, D. L. A course on software engineering. Proc. SIGCSE Technical Symposium, Mar. 1972.
8. Parnas, D. L. On the criteria to be used in decomposing systems into modules. Tech. Rept., Depart. Computer Science, Carnegie Mellon U., Pittsburgh, Pa., 1971.
9. Balzer, R. M. Dataless programming. Proc. AFIPS 1967 FJCC, Vol. 31, AFIPS Press, Montvale, N.J., pp. 535-544.
10. Mealy, G. H. Another look at data. Proc. AFIPS 1967 FJCC, Vol. 31, AFIPS Press, Montvale, N.J., pp. 525-534.
11. Wulf, W. A., Russell, D. B., and Habermann, A. N. BLISS, A language for systems programming. Comm. ACM 14, 12 (Dec. 1971), 780-790.

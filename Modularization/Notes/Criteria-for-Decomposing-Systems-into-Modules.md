Status: draft

`For terms: Check - Reference/Glossary.md`

# Intro:

A lucid statement of the philosophy of modular programming can be be found in 1970 textbook on the design of system programs by Gothier&Pont:
```A well defined segmentation of the project efforts ensures system modularity. Each task forms a seperate distinc program module. At implementation time each module and it inputs and outputs are well defined, there is no confusion in the intended interface with other system modules. At checkout time the integrity of the module is tested independently; There are frew scheduling problems in synchronizing the completion of several tasks before checkout can being. Finally, The system is maintained in modular fashion; system errors and deficiencies can be traced to specific system modules, thus limiting the scope of detailed error searching.```

# Expected benefits of modular programming:

The benefits expected of modular programming:

1. managerial - development time should be shortened because seperate groups would work on each module with little need for communication.
2. product flexibility - it should be possible to make drastic changes to one module without a need to change others.
3. comprehensibility - it should be possible to study the system one module at a time. the whole system can therefore be better designed because it is better understood.
   The effectiveness of a "Modularization" is dependent upon the criteria used in dividing the system into modules. a system design problem is presented and both conventional and unconventional decompositions are described it is shown that unconventional decompositions have distinct advantages for the goals outlined.

The criteria used in arriving at the decompsitions are discussed. the unconventional decompositions, if implemented with the conventional assumption that a module consists of one or more subroutines, will be less efficient in most cases.
An alternative approach to implementation which does not have this effect is sketched.

# What is modularization?

In this context "module" is considered to be a responsibility assignment rather than a sub-program.
The modularization include the design decision which must be made ***BEFORE*** the work on independent modules can begin.
Quite different decisions are included for each alternative, but in all cases the intention is to describe all "system level" decisions (i.e decisions which affect more than one module).

# Further reading

- Criteria to be used in decomposing systems into modules - How to divide code into modules\Modularization-1.md

- Criteria to be used in decomposing systems into modules - How to divide code into modules\Modularization-2.md

# Comparison of the Two Modularizations.

**General:**

- Both schemes will work. - The first is quite conventional; The second has been used successfully in a class project [7] <!-- todo:replace [7] with a reference point --> 
Both will reduce the programming to the relatively independent programming of a number of small & manageable programs.
   Note first that the two decompositions may share all data representations and access methods.
   The discussion is about two different ways of cutting up what ***may*** be the same object.
- A system built according to decomposition 1 could conceivably be *identical after assembly* to one built according to decomposition 2.
-> The difference between the two alternatives are in the way that they are divided into the work assignments, and the interfaces between modules. The algorithms used in both cases *might* be identical.

The systems are substantially different even if identical in the runnable representation.
This is possible because the runnable representation are used for changing, documenting, understanding, etc. 
The two system will not be identical in those other representations.

**Changeability:**

There are a number of design decisions which are questionable and likely to change under many circumstances.

   *Partial list:*
   1. Input format
   2. The decision to have all lines stored in core. (impractical to keep all lines in at any one time).
   3. The decision to pack the characters four to a word. (in cases where we are working with small amounts of data it may prove undesireable to pack the characters; time will be saved by a character per word layout. In other cases we may pack, but in a different format.)
   4. THe decision to make an index for the circular shifts rather than actually store them as such. Again for a small index or a large core, writing them out may be the preferable approach. Alternatively, we may choose to prepare nothing during CSSETUP. All computation could be done during the calls on the other functions such as CSCHAR.
   5. The decision to aplhabetize the list once, rather than either (a) - search for each item when needed or (b) - partially alphabetize as is done in Hoare's find <!-- Add reference point --> . In a number of circumstances it would be advantageous to distribute the computation involved in alphabetization over the time required to produce the index.

By looking at these changes we can see the differences between the two modularizations. the first change is confined to one module in both decompositions the second change would result in changes in every module! 
The same is true of the third change. In the first decomposition the format of the line storage in core must be used by all of the programs.
In the second decomposition the story is entirely different - Knowledge of the exact way that the lines are stored is entirely hidden from all but module.
   1. Any change in the manner of storage can be confined to that module! 
In some version of this system there was an additional module in the decomposition [specified in [3] <!--todo:add reference point-->] was used within the line storage module. 

-> This fact was completely invisible to the rest of the system.
- The forth change is confined to be the circular shift module in the second decomposition, but in the first decomposition the alphabetizer and the output routines will also know of the change.

- The fifth change will also prove difficult in the first decomposition. 
The output module will expect the index to have been completed before it began.
The alphabetizer module in the second decomposition was designed so that a user could not detect when the alphabetization was actually done. -> No other module need to be changed. 


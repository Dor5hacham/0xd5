`For terms: Check - BIBLE/Glossary.md`

# Intro:

A lucid statement of the philosophy of modular programming can be be found in 1970 textbook on the design of system programs by Gothier&Pont:
"A well defined segmentation of the project efforts ensures system modularity. Each task forms a seperate distinc program module. At implementation time each module and it inputs and outputs are well defined, there is no confusion in the intended interface with other system modules. At checkout time the integrity of the module is tested independently; There are frew scheduling problems in synchronizing the completion of several tasks before checkout can being. Finally, The system is maintained in modular fashion; system errors and deficiencies can be traced to specific system modules, thus limiting the scope of detailed error searching."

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
The modularization include the design decision which must be made _BEFORE_ the work on independent modules can begin.
Quite different decisions are included for each alternative, but in all cases the intention is to describe all "system level" decisions (i.e decisions which affect more than one module).

# Further reading

- Criteria to be used in decomposing systems into modules - How to divide code into modules\Modularization-1.md

- Criteria to be used in decomposing systems into modules - How to divide code into modules\Modularization-2.md

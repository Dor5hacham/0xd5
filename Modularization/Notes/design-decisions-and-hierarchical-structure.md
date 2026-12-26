# Design Decisions and Information Hiding

### 1. Circular Shift Module: An Example of Over-Specification

To illustrate the impact of such a criterion, let us take a closer look at the design of the circular shift module from the second decomposition.

Hindsight now suggests that this definition reveals more information than necessary. While we carefully hid the method of storing or calculating the list of circular shifts, we specified an order to that list.

Programs could be effectively written if we specified only:

1. That the lines indicated in circular shift's current definition will all exist in the table.
2. That no one of them would be included twice.
3. That an additional function existed which would allow us to identify the original line given the shift.

By prescribing the order for the shifts, we have given more information than necessary and so unnecessarily restricted the class of systems that we can build without changing the definitions.

For example, we have not allowed for a system in which:

- The circular shifts were produced in alphabetical order.
- `ALPH` is empty.
- `ITH` simply returns its argument as a value.

Our failure to do this in constructing the systems with the second decomposition must clearly be classified as a **design error**.

---

### 2. Recommended Module Decompositions

In addition to the general criteria that each module hides some design decision from the rest of the system, we can mention some specific examples of decompositions which seem advisable.

#### 2.1 Data Structures and Their Operations

A data structure, its internal linkings, accessing procedures and modifying procedures are part of a single module.

They are not shared by many modules as is conventionally done.

This notion is perhaps just an elaboration of the assumptions behind the papers of Balzer [9] and Mealy [10]. Design with this in mind is clearly behind the design of BLISS [11].

#### 2.2 Routine Calls and Calling Sequences

The sequence of instructions necessary to call a given routine and the routine itself are part of the same module.

This rule was not relevant in the Fortran systems used for experimentation but it becomes essential for systems constructed in an assembly language.

There are no perfect general calling sequences for real machines and consequently they tend to vary as we continue our search for the ideal sequence.

By assigning responsibility for generating the call to the person responsible for the routine, we make such improvements easier and also make it more feasible to have several distinct sequences in the same software structure.

#### 2.3 Control Block Formats

The formats of control blocks used in queues in operating systems and similar programs must be hidden within a **control block module**.

It is conventional to make such formats the interfaces between various modules.

Because design evolution forces frequent changes on control block formats, such a decision often proves extremely costly.

#### 2.4 Character Codes and Alphabetic Ordering

Character codes, alphabetic orderings, and similar data should be hidden in a module for greatest flexibility.

#### 2.5 Processing Order

The sequence in which certain items will be processed should, as far as practical, be hidden within a single module.

Various changes ranging from equipment additions to unavailability of certain resources in an operating system make sequencing extremely variable.

---

### 3. Efficiency and Implementation

If we are not careful, the second decomposition will prove to be much less efficient than the first.

If each of the functions is actually implemented as a procedure with an elaborate calling sequence, there will be a great deal of such calling due to the repeated switching between modules.

The first decomposition will not suffer from this problem because there is relatively infrequent transfer of control between modules.

#### 3.1 Reducing Procedure Call Overhead

To save the procedure call overhead, yet gain the advantages that we have seen above, we must implement these modules in an unusual way.

In many cases:

- The routines will be best inserted into the code by an assembler.
- In other cases, highly specialized and efficient transfers would be inserted.

#### 3.2 Implementation Requirements

To successfully and efficiently make use of the second type of decomposition will require a tool by means of which programs may be written as if the functions were subroutines, but assembled by whatever implementation is appropriate.

If such a technique is used, the separation between modules may not be clear in the final code.

For that reason, additional program modification features would also be useful.

#### 3.3 Multiple Program Representations

In other words, the several representations of the program (which were mentioned earlier) must be maintained in the machine together with a program performing mapping between them.

### 4. A Decomposition Common to a Compiler and Interpreter for the Same Language

In an earlier attempt to apply these decomposition rules to a design project, we constructed a translator for a Markov algorithm expressed in the notation described in [6].

Although it was not our intention to investigate the relation between compiling and interpretive translators of a language, we discovered that our decomposition was valid for a pure compiler and several varieties of interpreters for the language.

Although there would be deep and substantial differences in the final running representations of each type of compiler, we found that the decisions implicit in the early decomposition held for all.

#### 4.1 Decomposition Based on Information Hiding

This would not have been true if we had divided responsibilities along the classical lines for either a compiler or interpreter (e.g. syntax recognizer, code generator, run-time routines for a compiler).

Instead, the decomposition was based upon the hiding of various decisions as in the example above.

Thus, the following were treated as modules:

- Register representation.
- Search algorithm.
- Rule interpretation.

These problems existed in both compiling and interpretive translators.

Not only was the decomposition valid in all cases, but many of the routines could be used with only slight changes in any sort of translator.

#### 4.2 Reusability and Design Independence

This example provides additional support for the statement that the order in time in which processing is expected to take place should not be used in making the decomposition into modules.

It further provides evidence that a careful job of decomposition can result in considerable carryover of work from one project to another.

A more detailed discussion of this example was contained in [8].

---

### 5. Hierarchical Structure

We can find a program hierarchy in the sense illustrated by Dijkstra [5] in the system defined according to decomposition 2.

#### 5.1 Module Levels and Dependencies

If a symbol table exists, it functions without any of the other modules; hence, it is on **Level 1**.

Line storage is on:

- **Level 1** if no symbol table is used.
- **Level 2** otherwise.

Input and Circular Shifter require line storage for their functioning.

Output and Alphabetizer will require Circular Shifter, but since Circular Shifter and line holder are in some sense compatible, it would be easy to build a parameterized version of those routines which could be used to alphabetize or print out either the original lines or the circular shifts.

In the first usage, they would not require Circular Shifter; in the second, they would.

In other words, our design has allowed us to have a single representation for programs which may run at either of two levels in the hierarchy.

#### 5.2 Hierarchical Structure vs. Good Decomposition

In discussions of system structure, it is easy to confuse the benefits of a good decomposition with those of a hierarchical structure.

We have a hierarchical structure if a certain relation may be defined between the modules or programs and that relation is a **partial ordering**.

The relation we are concerned with is:

- `Uses`
- `Depends upon`

It is better to use a relation between programs since in many cases one module depends upon only part of another module.

For example, Circular Shifter depends only on the output parts of the line holder and not on the correct working of `SETWORD`.

It is conceivable that we could obtain the benefits that we have been discussing without such a partial ordering, e.g. if all the modules were on the same level.

#### 5.3 Benefits of a Partial Ordering

The partial ordering gives us two additional benefits.

**1. Simplification through Lower-Level Services**

Parts of the system are benefited (simplified) because they use the services of lower levels.

**2. Independent Usability of Lower Levels**

We are able to cut off the upper levels and still have a usable and useful product.

For example:

- The symbol table can be used in other applications.
- The line holder could be the basis of a question-answering system.

The existence of the hierarchical structure assures us that we can "prune" off the upper levels of the tree and start a new tree on the old trunk.

If we had designed a system in which the "low-level" modules made some use of the "high-level" modules, we would not have the hierarchy, we would find it much harder to remove portions of the system, and "level" would not have much meaning in the system.

Here, "lower" means "lower numbered."

#### 5.4 Hierarchical Structure and Clean Decomposition Are Independent

Since it is conceivable that we could have a system with the type of decomposition shown in Version 1 (important design decisions in the interfaces) but retaining a hierarchical structure, we must conclude that hierarchical structure and "clean" decomposition are two desirable but independent properties of a system structure.

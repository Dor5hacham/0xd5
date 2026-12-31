C language bible: - Terminology:

**1. Fundamental Data Types**
- char
- signed char
- unsigned char
- short
- short int
- signed short int
- unsigned short int
- int
- signed int
- unsigned int
- long
- long int
- signed long int
- unsigned long int
- long long
- long long int
- signed long long int
- unsigned long long int
- float
- double
- long double
- _Bool
- void

**2. Type Modifiers**
- signed
- unsigned
- short
- long

**3. Type Qualifiers**
- const
- volatile
- restrict
- _Atomic

**4. Derived Types**
- Array
- Pointer
- Function Type
- Function Pointer
- Pointer to Pointer
- Pointer to Array
- Array of Pointers
- Pointer to Function
- Function Returning Pointer
- Multidimensional Array
- Variable Length Array (VLA)

**5. User-Defined Types**
- struct
- union
- enum
- typedef
- Structure Member
- Union Member
- Enumeration Constant
- Type Alias

**6. Storage-Class Specifiers**
- auto
- register
- static
- extern
- typedef
- _Thread_local
- thread_local

**7. Function Specifiers**
- inline
- _Noreturn

**8. Operators**
- Arithmetic Operators
- Addition Operator (+)
- Subtraction Operator (-)
- Multiplication Operator (*)
- Division Operator (/)
- Modulo Operator (%)
- Assignment Operators
- Simple Assignment (=)
- Compound Assignment Operators
- Relational Operators
- Equality Operators
- Logical Operators
- Logical AND (&&)
- Logical OR (||)
- Logical NOT (!)
- Bitwise Operators
- Bitwise AND (&)
- Bitwise OR (|)
- Bitwise XOR (^)
- Bitwise NOT (~)
- Left Shift (<<)
- Right Shift (>>)
- Increment Operator (++)
- Decrement Operator (--)
- Conditional Operator (?:)
- sizeof Operator
- Comma Operator
- Address-of Operator (&)
- Dereference Operator (*)
- Member Access Operator (.)
- Pointer Member Access Operator (->)
- Subscript Operator ([])
- Function Call Operator (())
- Type Cast Operator

**9. Control Flow**
- if
- else
- switch
- case
- default
- for
- while
- do
- break
- continue
- goto
- return

**10. C23 Additional Keywords**
- _Alignas
- _Alignof
- alignas
- alignof
- bool
- constexpr
- false
- nullptr
- static_assert
- true
- typeof
- typeof_unqual
- _BitInt

**11. Standard Library Types**
- size_t
- ptrdiff_t
- wchar_t
- char8_t
- char16_t
- char32_t
- int8_t
- int16_t
- int32_t
- int64_t
- uint8_t
- uint16_t
- uint32_t
- uint64_t
- int_leastN_t
- uint_leastN_t
- int_fastN_t
- uint_fastN_t
- intmax_t
- uintmax_t

**12. Core Programming Concepts**
- Identifier
- Keyword
- Variable
- Constant
- Literal
- Declaration
- Definition
- Initialization
- Assignment
- Expression
- Statement
- Block
- Scope
- Lifetime
- Linkage
- Translation Unit
- Preprocessor
- Macro
- Header File
- Source File
- Compilation
- Linking
- Execution
- Undefined Behavior
- Implementation-Defined Behavior
- Unspecified Behavior

**13. Functions and Parameters**
- Function
- Function Declaration
- Function Definition
- Function Prototype
- Function Call
- Function Body
- Function Name
- Return Type
- Return Value
- Parameter
- Parameter Declaration
- Parameter List
- Formal Parameter
- Argument
- Argument List
- Actual Argument
- Actual Parameter
- Function Signature
- Function Scope
- Recursion
- Recursive Function
- Variadic Function
- Variadic Arguments
- main() Function
- Command-Line Arguments
- argc
- argv

**14. Memory Management**
- Stack
- Heap
- Static Storage
- Automatic Storage
- Dynamic Allocation
- malloc
- calloc
- realloc
- free
- Memory Leak
- Dangling Pointer
- Null Pointer
- Null Pointer Constant
- Wild Pointer
- Buffer Overflow
- Memory Alignment
- Object Representation
- Object Lifetime
- Storage Duration
- Memory Address
- Memory Allocation
- Memory Deallocation
- Shallow Copy
- Deep Copy

**15. Arrays and Strings**
- Array
- Array Element
- Array Index
- Array Size
- Array Length
- Array Initialization
- Multidimensional Array
- Character Array
- String
- Null Terminator
- String Literal
- String Length
- String Copy
- String Concatenation
- String Comparison
- String Manipulation

**16. Pointers**
- Pointer
- Pointer Variable
- Pointer Declaration
- Pointer Initialization
- Pointer Arithmetic
- Pointer Dereferencing
- Address-of Operator
- Null Pointer
- Void Pointer
- Generic Pointer
- Double Pointer
- Function Pointer
- Constant Pointer
- Pointer to Constant
- Constant Pointer to Constant
- Dangling Pointer
- Pointer Aliasing
- Pointer Arithmetic
- Pointer Compatibility
- Linker

**17. Additional Language Concepts**
- Integer Promotion
- Integer Conversion
- Type Conversion
- Implicit Conversion
- Explicit Conversion
- Type Casting
- Usual Arithmetic Conversions
- Operator Precedence
- Operator Associativity
- Sequence Point
- Evaluation Order
- Integer Overflow
- Floating-Point Precision
- Floating-point values
- Signedness
- Alignment
- Padding
- Endianness
- Bit Field
- Flexible Array Member
- Compound Literal
- Designated Initializer
- Static Assertion
- Generic Selection
- Atomic Operation
- Thread
- Thread Safety
- Data Race
- Base-8 (Octal)
- Base-16 (Hex)
- Suffixes

**18. Literals, Prefixes, and Suffixes**

- Integer Literal
- Floating-Point Literal
- Character Literal
- String Literal
- Integer Literal Suffixes (U, L, LL, UL, ULL)
- Floating-Point Literal Suffixes (f, F, l, L)
- Character and String Prefixes (u8, u, U, L)
- Octal Prefix (0)
- Hexadecimal Prefix (0x, 0X)
- Binary Prefix (0b, 0B)
- Exponent Suffix (e, E, p, P)
- Fixed-Width Integer Constant Macros (INTN_C, UINTN_C)

**19. Format Specifiers and Formatted I/O**

- Format Specifier
- Conversion Specifier
- Length Modifier (l, ll, L, z, h, hh)
- Width Specifier
- Precision Specifier
- Format Flags (-, +, 0, #, space)
- Escape Sequence
- Literal Percent Escape (%%)
- Character Specifier (%c)
- String Specifier (%s)
- Signed Integer Specifiers (%d, %i)
- Unsigned Integer Specifier (%u)
- Long Integer Specifiers (%ld, %li, %lu)
- Long Long Integer Specifiers (%lld, %lli, %llu)
- Floating-Point Specifiers (%f, %lf, %Lf)
- Scientific Notation Specifiers (%e, %E)
- Shortest Floating-Point Specifiers (%g, %G)
- Octal Specifier (%o)
- Hexadecimal Specifiers (%x, %X)
- Pointer Specifier (%p)
- Character Count Specifier (%n)
- size_t Specifier (%zu)

**20. Standard Input and Output Streams**

- Standard Input (stdin)
- Standard Output (stdout)
- Standard Error (stderr)
- End-of-File (EOF)
- Input Buffer
- Buffer Flushing
- printf()
- scanf()
- getchar()
- putchar()
- fgets()
- puts()

**21. Data Models, Bit Widths, and Limits**

- Bit Width
- Byte Size
- Data Model
- ILP32 (32-Bit Data Model)
- LLP64 (64-Bit Windows Data Model)
- LP64 (64-Bit Unix/Linux/macOS Data Model)
- Integer Limits (<limits.h>)
- Floating-Point Limits (<float.h>)
- Compile-Time Evaluation

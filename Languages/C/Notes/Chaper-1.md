### 1. Hello world:

-> The only way to learn a new programming language is by writing programs in it. 
The first program to write is the same for all languages:
-> Print the words: Hello, World.

This is a big hurdle; to leap over it you have to be able to create the program text somewhere compiles it succesfully, load it, run it, and find out where your output went. (With these mechanical details mastered, everything else is comparatively easy.)

In C, the program to print "hello, world" is:
```c
#include <stdio.h>
main()
{
  printf("hello, world\n");
}
``` 

### Why this code won't compile in modern days? -> Important note:

In modern C (C99 and later), functions MUST HAVE an explicitly declared return type.
``` 
  hello-world.c:2:1: error: return type defaults to 'int' [-Wimplicit-int]
    2 | main() {
      | ^~~~
``` 
-> Historically, old C standarts *allowed* omitting the return type, implicitly assuming int.
Modern C doesn't.

Fix: 
```c
#include <stdio.h>
int main(void)
{ 
  printf("hello, world\n");
  return 0;
}
```

- Options: 
1. gcc -> C compiler
2. g++ -> C++ compiler
3. cc -> Usually a generic C compiler

Compile:
```gcc hello-world.c -o hello-world.exe```
Execute:
```.\hello-world.exe```
Expected output:
```Hello, world```

### C knowledge:
Lets breakdown the declaration:
```c
int main(void)
```
Components and meaning:
int - Return the type of the function.
main - Program's Entry-point function.
void - *Explicitly* states that the function accepts no arguments. 
return 0 - Indicates successfull program termination.

### Q&A:

Q1: What is main() ? 
- A: main is the function where execution of a C program begins.

Q2: Why do we write: int main() ?
- A: int specifies the function's return type.
main is its name.
() contains its parameter declaration.

Q3: What's the difference between main() and main(void) in C ?
- A: main() - doesn't specify what parameters the function accepts.
main(void) - explicitly declares that the function accepts no paramaters.
*prefer int main(void) in C*

Q4: Why can't we just write: main() ?
- A: Becuase modern C requires an *explicit* return type.
Writing main() without int **IS NOT** valid standard C99 or later.

Q5: What does return 0 mean?
- A: It tells the op system that the program terminated successfully

Q6: Can we *omit* return 0?
- A: Yes! in C99 (1999) and later, reaching the closing brace of main automatically returns 0.

Q7: Is this valid C?
- A: 
```c
#include <stdio.h>
int main(void) {
  printf (hello, world\n);
  }
```
- Yes. it is valid C99 and later.

Q8: What is the recommended version?
- A:
```c
#include <stdio.h>
int main(void) {
  printf (hello, world\n
  );
   return 0;
   }
```
both versions (Q7&Q8) will work, The return makes it explicit.
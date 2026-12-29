# C learning path

## Types of variables

| Type | Holds | Example Value | `printf` code | How often |
| --- | --- | --- | --- | --- |
| `int` | whole numbers | `42` | `%d` | very often |
| `double` | decimals, more precise | `3.14159` | `%f` | very often |
| `char` | one character | `'A'` | `%c` | very often |
| `char name[]` | text (string) | `"Ali"` | `%s` | very often |
| `float` | decimals, less precise | `2.5f` | `%f` | sometimes |
| `bool` | true / false | `true` | `%d` (prints 1 or 0) | often |
| `long long` | very large whole numbers | `9000000000LL` | `%lld` | sometimes |

### const variable

`const` makes a variable read-only: you set it once, and changing it
later is a compile error.

```c
const int MAX_PLAYERS = 4;
MAX_PLAYERS = 5;   // error
```

Use it for fixed values such as `PI` or a tax rate.

## C's versionof `input()` is mostly `scanf`

- Note: it doesn't show a prompt, so you have to type question with `printf` first, you also tell it which type to read

| Type | Read with |
| --- | --- |
|int	|scanf("%d", &x);
|double	|scanf("%lf", &x);
|char	|scanf(" %c", &x); (keep the space)
|string char s[20] | scanf("%19s", s); (no &, one word only)

_& means "the address of" so `scanf` knows where to store the value_

[ex2.c](exercises/ex2.c) is the example of this 

## C built in files and how to use them

- **As I understood, In C you have to import each built in function to file, so it can be compiled, For example:**

`
#include <stdio.h>. #import basic input & output functions: printf
`

## Mistake: calculating before the input

**What happened:** I entered radius `5`, but got area `3.14` and
circumference `6.28`.

**Why:** I calculated both values where I declared `r`, before `scanf`
had read it.

**Lesson:** C runs top to bottom. `=` calculates once, using the values
available at that moment, and doesn't update later.

```c
// Wrong: r has no value yet
double area = PI * r * r;
scanf("%d", &r);

// Right: read first, then calculate
scanf("%d", &r);
double area = PI * r * r;
```

**Why 3.14?** An uninitialized local variable can hold any leftover
value. Here it seems to have been `1`.

**Tip:** Compile with `gcc -Wall main.c -o main` to get warnings that
can catch this.
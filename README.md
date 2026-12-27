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
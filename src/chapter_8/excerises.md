**Exercise 1**

**Q:** 

Why is `sizeof(a) / sizeof(t)` worse then `sizeof(a) / sizeof(a[0])` a worse method to calculate the number of an elements in an array. `t` = type of array. 

**A:** 

Diving by `sizeof(t)` requires the reader may need to find the declaration of `a` and verify the type actually matches.

Dividing by `sizeof(t)` is also worse because it is less maintainable, you have to remember to update the type if the array type ever changes. 

---

**Exercise 3**

**Q:** 

Write a declaration for an array named `weekend` containing 7 bool values but make only the first and last true.

**A:**

```C
#include <stdbool.h>

bool weekend[] = {[0] = true, [6] = true};
```

---

**Exercise 5**

**Q:**

Write a program fragment to declare an array named `fib_numbers` of length 40 and fill the array with the first 40 Fibonacci numbers. 

**A:**

```C
int fib_numbers[40] = {[0] = 0, [1] = 1};

for (int i = 2; i < 40; i++) 
        fib_numbers[i] = fib_numbers[i - 1] + fib_numbers[i - 2];
```

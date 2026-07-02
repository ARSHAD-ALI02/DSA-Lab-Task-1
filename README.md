# DSA Lab Task #1

## What is a Pointer?
A pointer is a variable that stores the memory address of another variable.

Instead of holding a direct value, a pointer points to where that value is stored in memory. In C++, pointers are often used when we want to:

- access or modify original variables inside a function,
- work with arrays and dynamic memory,
- make programs more efficient by avoiding unnecessary copying.

Example idea:

```cpp
int a = 10;
int *p = &a;
```

Here, `p` stores the address of `a`, and `*p` means the value stored at that address.

## Task-by-Task Explanation

### Task 1: Swap values using pointers
This program demonstrates passing variables by reference using pointers.

The `swap(int *num1, int *num2)` function receives the addresses of `a` and `b`. Inside the function, `*num1` and `*num2` are used to change the actual values stored in those variables.

What happens:

- the user enters two numbers,
- the program shows their values before swapping,
- the `swap` function exchanges them using pointer dereferencing,
- the program prints the swapped values after the function call.

Main idea: because the function receives addresses, it can modify the original variables directly.

### Task 2: Pass by value
This program shows how pass-by-value works.

The function `sum(int num1, int num2)` receives copies of `a` and `b`, not the original variables themselves. So when `num1` and `num2` are changed inside the function, the original `a` and `b` stay the same.

What happens:

- the user enters two numbers,
- the function prints the values before and after changing its local copies,
- it returns the sum of the modified local values,
- after the function call, the original input values are unchanged.

Main idea: pass-by-value protects the original data because only copies are modified.

### Task 3: 2D array input, search, and sum
This program works with a 3×2 matrix.

What happens:

- the user enters 6 elements for the matrix,
- the program checks each value and prints the numbers greater than 5,
- if no number is greater than 5, it prints `none`,
- finally, it calculates and prints the sum of all matrix elements.

Main idea: nested loops are used to process rows and columns of a 2D array.

### Task 4: Transpose and row sum
This program uses a fixed 3×3 matrix.

What happens:

- the program prints the matrix in transposed form by swapping row and column indices in the output,
- after that, it calculates the sum of the first row of the original matrix,
- it prints that sum as the result after transpose.

Main idea: the transpose is shown through output order, and the program also demonstrates how to compute a row sum from a 2D array.

## Conclusion
These tasks show two important C++ ideas:

- pointers can be used to modify original variables through their memory addresses,
- passing by value only works on copies and does not change the original data.

They also reinforce 2D array handling, nested loops, and basic matrix processing. Together, the lab helps build a strong foundation in memory access, function arguments, and array manipulation.

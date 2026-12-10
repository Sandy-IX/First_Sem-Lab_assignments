// Question 9: Understanding Operator Precedence and Associativity

// Write a C program to evaluate the following expressions and display their results.

// Assume:
// int a = 8, b = 4, c = 2, d = 3;

// Expressions:
// 1. a + b * c
// 2. a - b / c
// 3. a * b / c
// 4. a - b - c
// 5. a = b = c = 10
// 6. a > b ? a : b
// 7. a + b << c
// 8. a & b | c

// Tasks:
// 1. Predict the output of each expression before executing the program.
// 2. Evaluate each expression step by step using operator precedence and associativity rules.
// 3. Implement the expressions in C.
// 4. Use parentheses to change the default evaluation order in at least three expressions.
// 5. Compare the results before and after adding parentheses.
// 6. Explain the difference between operator precedence and associativity.



#include <stdio.h>

int main() {
    int a = 8, b = 4, c = 2, d = 3;
    int x, y, z;

    printf("1. a + b * c = %d\n", a + b * c);

    printf("2. a - b / c = %d\n", a - b / c);

    printf("3. a * b / c = %d\n", a * b / c);

    printf("4. a - b - c = %d\n", a - b - c);

    x = 8;
    y = 4;
    z = 2;
    x = y = z = 10;

    printf("5. a = b = c = 10 = %d\n", x);

    printf("6. a > b ? a : b = %d\n", a > b ? a : b);

    printf("7. a + b << c = %d\n", a + b << c);

    printf("8. a & b | c = %d\n", a & b | c);

    printf("\nAfter adding parentheses:\n");

    printf("1. (a + b) * c = %d\n", (a + b) * c);

    printf("2. a - (b - c) = %d\n", a - (b - c));

    printf("3. a + (b << c) = %d\n", a + (b << c));

    return 0;
}

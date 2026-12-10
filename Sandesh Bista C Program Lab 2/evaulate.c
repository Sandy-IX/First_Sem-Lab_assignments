// Question 8: Evaluation of Expressions

// Consider the following C expressions. Write a C program to evaluate each expression and display its result.

// Assume:
// int a = 10, b = 5, c = 2;

// Expressions:
// 1. a + b * c
// 2. (a + b) * c
// 3. a / b + c
// 4. a % b * c
// 5. a + b - c * a
// 6. a > b && b > c
// 7. a == 10 || c == 5

// Tasks:
// 1. Predict the result of each expression without executing the program.
// 2. Evaluate each expression manually.
// 3. Implement the expressions in C and display their results.
// 4. Compare your predicted results with the program output.
// 5. Explain how operator precedence affects the evaluation.


#include <stdio.h>

int main() {
    int a = 10, b = 5, c = 2;

    printf("1. a + b * c = %d\n", a + b * c);

    printf("2. (a + b) * c = %d\n", (a + b) * c);

    printf("3. a / b + c = %d\n", a / b + c);

    printf("4. a %% b * c = %d\n", a % b * c);

    printf("5. a + b - c * a = %d\n", a + b - c * a);

    printf("6. a > b && b > c = %d\n", a > b && b > c);

    printf("7. a == 10 || c == 5 = %d\n", a == 10 || c == 5);

    return 0;
}

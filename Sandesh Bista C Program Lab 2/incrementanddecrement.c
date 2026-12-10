// Question 5: Increment and Decrement Operators

// Write a C program to demonstrate the behavior of pre-increment, post-increment, pre-decrement, and post-decrement operators.

// Use an integer variable initialized to 10.

// Tasks:
// 1. Display the value of the variable before and after each operation.
// 2. Demonstrate the difference between ++a and a++.
// 3. Demonstrate the difference between --a and a--.
// 4. Predict the output of each expression before executing the program.
// 5. Explain how prefix and postfix operators differ.


#include <stdio.h>

int main() {
    int a = 10;

    printf("Initial value = %d\n", a);

    printf("\nPre-increment:\n");
    printf("Value = %d\n", ++a);
    printf("After operation = %d\n", a);

    a = 10;

    printf("\nPost-increment:\n");
    printf("Value = %d\n", a++);
    printf("After operation = %d\n", a);

    a = 10;

    printf("\nPre-decrement:\n");
    printf("Value = %d\n", --a);
    printf("After operation = %d\n", a);

    a = 10;

    printf("\nPost-decrement:\n");
    printf("Value = %d\n", a--);
    printf("After operation = %d\n", a);

    return 0;
}

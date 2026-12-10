// Question 3: Assignment and Compound Assignment Operators

// Write a C program that initializes an integer variable with a value of 20. Perform the following operations using compound assignment operators:

// - Add 5 to the variable.
// - Subtract 3 from the variable.
// - Multiply the variable by 2.
// - Divide the variable by 4.
// - Find the remainder when the variable is divided by 3.

// Tasks:
// 1. Display the value of the variable after each operation.
// 2. Use +=, -=, *=, /=, and %= operators.
// 3. Explain how compound assignment operators differ from simple assignment (=).
// 4. Predict the output before executing the program.



#include <stdio.h>

int main() {
    int a = 20;

    printf("Initial value = %d\n", a);

    a += 5;
    printf("After addition = %d\n", a);

    a -= 3;
    printf("After subtraction = %d\n", a);

    a *= 2;
    printf("After multiplication = %d\n", a);

    a /= 4;
    printf("After division = %d\n", a);

    a %= 3;
    printf("After modulus = %d\n", a);

    return 0;
}

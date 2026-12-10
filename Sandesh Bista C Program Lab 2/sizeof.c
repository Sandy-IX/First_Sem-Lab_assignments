// Question 7: sizeof and Comma Operators

// Write a C program to demonstrate the use of the sizeof and comma operators.

// Your program should:
// - Declare variables of type int, float, double, and char.
// - Display the memory size of each variable using sizeof.
// - Use the comma operator to initialize or evaluate multiple expressions.
// - Display the final value of the variables involved.

// Tasks:
// 1. Use sizeof with both data types and variables.
// 2. Demonstrate how the comma operator evaluates multiple expressions.
// 3. Explain why the size of a data type may vary across different systems.
// 4. Compile and execute the program and record the output.



#include <stdio.h>

int main() {
    int a;
    float b;
    double c;
    char d;

    printf("Size of int = %zu bytes\n", sizeof(int));
    printf("Size of float = %zu bytes\n", sizeof(float));
    printf("Size of double = %zu bytes\n", sizeof(double));
    printf("Size of char = %zu byte\n", sizeof(char));

    printf("\nSize using variables:\n");

    printf("Size of a = %zu bytes\n", sizeof(a));
    printf("Size of b = %zu bytes\n", sizeof(b));
    printf("Size of c = %zu bytes\n", sizeof(c));
    printf("Size of d = %zu byte\n", sizeof(d));

    int x, y, z;

    x = 5, y = 10, z = (x, y, x + y);

    printf("\nValues using comma operator:\n");
    printf("x = %d\n", x);
    printf("y = %d\n", y);
    printf("z = %d\n", z);

    return 0;
}

// Question 2: Relational and Logical Operators

// Write a C program that accepts three integers and determines:
// - Whether the first number is greater than the second.
// - Whether all three numbers are equal.
// - Whether at least one number is negative.
// - Whether all three numbers are positive.

// Use relational and logical operators to implement the conditions.

// Tasks:
// 1. Display the result of each condition.
// 2. Use appropriate relational and logical operators.
// 3. Test the program with different combinations of positive, negative, and equal values.
// 4. Explain the difference between the && and || operators.

#include <stdio.h>

int main() {
    int a, b, c;

    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);

    printf("\nFirst number is greater than second: %d", a > b);

    printf("\nAll three numbers are equal: %d",
           (a == b) && (b == c));

    printf("\nAt least one number is negative: %d",
           (a < 0) || (b < 0) || (c < 0));

    printf("\nAll three numbers are positive: %d",
           (a > 0) && (b > 0) && (c > 0));

    return 0;
}
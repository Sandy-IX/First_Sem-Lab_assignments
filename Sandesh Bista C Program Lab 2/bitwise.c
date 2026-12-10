// Question 6: Bitwise Operators

// Write a C program that accepts two positive integers from the user and performs the following bitwise operations:
// - Bitwise AND (&)
// - Bitwise OR (|)
// - Bitwise XOR (^)
// - Bitwise complement (~) on each number
// - Left shift (<<) on the first number by one position
// - Right shift (>>) on the first number by one position

// Tasks:
// 1. Display the result of each operation.
// 2. Display the binary representation of the two input numbers and selected results.
// 3. Explain how bitwise AND, OR, and XOR operate at the bit level.
// 4. Test the program with different positive integer values.



#include <stdio.h>
#include <limits.h>

void displayBinary(unsigned int n) {
    int i;

    for (i = sizeof(unsigned int) * CHAR_BIT - 1; i >= 0; i--) {
        printf("%u", (n >> i) & 1U);

        if (i % 8 == 0 && i != 0) {
            printf(" ");
        }
    }

    printf("\n");
}

int main() {
    unsigned int a, b;

    printf("Enter two positive integers: ");
    scanf("%u %u", &a, &b);

    printf("\nBitwise AND = %u", a & b);
    printf("\nBitwise OR = %u", a | b);
    printf("\nBitwise XOR = %u", a ^ b);

    printf("\nComplement of first number = %u", ~a);
    printf("\nComplement of second number = %u", ~b);

    printf("\nLeft shift = %u", a << 1);
    printf("\nRight shift = %u", a >> 1);

    printf("\n\nBinary representation:\n");

    printf("First number:  ");
    displayBinary(a);

    printf("Second number: ");
    displayBinary(b);

    printf("AND result:    ");
    displayBinary(a & b);

    printf("OR result:     ");
    displayBinary(a | b);

    printf("XOR result:    ");
    displayBinary(a ^ b);

    printf("Left shift:    ");
    displayBinary(a << 1);

    printf("Right shift:   ");
    displayBinary(a >> 1);

    return 0;
}

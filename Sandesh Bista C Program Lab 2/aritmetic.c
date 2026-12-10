// Question 1: Arithmetic Operators

// Write a C program that accepts two integers from the user and performs the following arithmetic operations:
// - Addition
// - Subtraction
// - Multiplication
// - Division
// - Modulus

// Tasks:
// 1. Display the result of each operation.
// 2. Handle division by zero appropriately.
// 3. Test the program with positive, negative, and zero values.
// 4. Explain the difference between the division (/) and modulus (%) operators.

#include<stdio.h>
int main()
{
    int num1,num2,add,sub,mult,div,mod;
    printf("Enter any two integers:\n");
    scanf("%d %d", &num1, &num2);
    add = num1 + num2;
    sub = num1 - num2;
    mult = num1 * num2;

    printf("The arithmetic operations of the given integer are as below:\n");
    printf("Addition = %d\n",add);
    printf("Subratction = %d\n",sub);
    printf("Multiplication = %d\n",mult);

    if(num2 == 0)
    {
        printf("Quotient = Undefined (division by zero)\n");
        printf("Remainder = Undefined (modulo by zero)\n");
    }
    else{
    
    div = num1 / num2;
    mod = num1 % num2;
    printf("Quotient = %d\n",div);
    printf("Modulo = %d\n"),mod;
    }
}

// Write a C program that accepts two integers from the user and displays their sum, difference, product, quotient, and remainder.

// Tasks:
// 1. Identify the input, processing, and output requirements.
// 2. Write an algorithm for the problem.
// 3. Draw a flowchart representing the solution.
// 4. Implement the solution using C.
// 5. Test the program with at least three different input combinations.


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

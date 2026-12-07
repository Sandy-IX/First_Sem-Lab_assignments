// Question 5: Checking Even or Odd Numbers

// Write a C program that accepts an integer from the user and determines whether it is even or odd.

// Tasks:
// 1. Develop an algorithm using the modulus operator.
// 2. Draw a flowchart showing the decision-making process.
// 3. Implement the solution in C.
// 4. Test the program using positive, negative, and zero values.
// 5. Explain how the modulus operator helps solve this problem.

#include<stdio.h>
int main()
{
    int a;
    printf("Enter an integer to determine whether it is even or odd:\n");
    scanf("%d", &a);
    if(a % 2 ==0)
    {
        printf("\nThe integer %d is even.",a);
    }
    else
    {
        printf("\nThe integer %d is odd.",a);
    }
}
// Question 7: Finding the Factorial of a Number

// Write a C program to calculate the factorial of a non-negative integer entered by the user.

// For example:
// 5! = 5 x 4 x 3 x 2 x 1 = 120

// Tasks:
// 1. Analyze the problem and identify the required mathematical operations.
// 2. Write an algorithm using an iterative approach.
// 3. Draw a flowchart.
// 4. Implement the solution using a while or for loop.
// 5. Test the program with 0, 1, and other positive integers.
// 6. Identify and handle invalid negative input.


#include<stdio.h>
int main()
{
    int num,i,result=1;
    printf("Enter a non-negative integer to find its factorial:\n");
    scanf(" %d", &num);
    if(num < 0)
    {
        printf("Invalid input. Factorial is not defined for negative integers.\n");
    }
    else{
    for(i = 1; i <= num; i++)
    {
        result = result * i;
    }
        printf("\nThe factorial of the integer %d is: %d",num,result);
    }
}
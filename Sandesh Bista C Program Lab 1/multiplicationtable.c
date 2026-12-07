// Question 6: Generating a Multiplication Table

// Write a C program that accepts an integer from the user and displays its multiplication table from 1 to 10.

// For example, if the user enters 5, the output should be:

// 5 x 1 = 5
// 5 x 2 = 10
// 5 x 3 = 15
// ...
// 5 x 10 = 50

// Tasks:
// 1. Analyze the problem and identify the repetitive operations.
// 2. Develop an algorithm using a loop.
// 3. Draw a flowchart.
// 4. Implement the program using a for loop.
// 5. Test the program with different input values.

#include<stdio.h>
int main()
{
    int a,i,table;
    printf("Enter an integer to display it multiplication table from 1 to 10 :\n");
    scanf("%d", &a);
    for(i = 1; i <= 10; i++)
    {
        table = a * i;
        printf("\n%d X %d = %d\n",a,i,table);
    }
}
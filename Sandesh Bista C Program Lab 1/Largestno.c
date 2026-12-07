// Question 3: Finding the Largest of Two Numbers

// Write a C program to accept two numbers and determine which number is greater. If both numbers are equal, display an appropriate message.

// Tasks:
// 1. Analyze the problem and identify the possible conditions.
// 2. Write an algorithm using conditional statements.
// 3. Draw a flowchart.
// 4. Implement the solution using if-else.
// 5. Test the program with:
//    - First number greater than the second.
//    - Second number greater than the first.
//    - Both numbers equal.

#include<stdio.h>
int main(){
    int num1, num2;
    printf("Enter any two number:\n");
    scanf("%d %d", &num1, &num2);

    if(num1 == num2)
    {
        printf("\nThe number %d and %d are equal.\n",num1,num2);
    }
    else if(num1 > num2)
    {
        printf("\nThe number %d is greater than %d.\n",num1,num2);
    }
    else
    {
        printf("\nThe number %d is greater then %d.\n",num2,num1);
    }

}
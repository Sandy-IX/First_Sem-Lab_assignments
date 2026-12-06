// Write a C program that accepts two integers from the user and displays their sum, difference, product, quotient, and remainder.

// Tasks:
// 1. Identify the input, processing, and output requirements.
// 2. Write an algorithm for the problem.
// 3. Draw a flowchart representing the solution.
// 4. Implement the solution using C.
// 5. Test the program with at least three different input combinations.


#include<stdio.h>
int main(){
    float a,b,result;
    char choice;
    int operation;
    printf("Welcome to the calcualtor program");
    do{
    printf("Please choose the operation you want to perform:(1-5)");
    printf("\n 1.Addition \n 2.Subtraction \n 3.Multiplication \n 4.Division \n 5.Modulo\n");
    scanf(" %d", &operation);
    printf("Enter any two number:\n ");
    scanf("%f %f", &a, &b);
    if(operation == 1)
    {
        result = a + b;
        printf("Result: %.2f \n",result);
    }
    else if(operation == 2)
    {
        result = a - b;
        printf("Result: %.2f \n",result);
    }
    else if(operation == 3)
    {
        result = a * b;
        printf("Result: %.4f \n",result);
    }
    else if(operation == 4)
    {
        if(b==0)
        {
            printf("Integer can not be divided by 0");
        }
        else
        {
            result = a / b;
            printf("Result: %.4f \n",result);
        }
    }
    else if(operation == 5)
    {
        if(b==0)
        {
            printf("Integer can not be divided by 0");
        }
        else
        {
            result = (int)a % (int)b;
            printf("Result: %.4f \n",result);
        }
    }
    else
    {
        printf("Invalid option %d for the operation",operation);
    }
    
    printf("\nDo you want to continue using the program? (Y/N)\n");
    scanf(" %c", &choice);
    }while(choice == 'Y' || choice == 'y');
}
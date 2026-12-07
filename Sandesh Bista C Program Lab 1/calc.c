// Question 9: Testing and Validation of a Simple Calculator

// Write a C program that accepts two numbers and an arithmetic operator (+, -, *, /) from the user. Perform the corresponding arithmetic operation and display the result.

// Tasks:
// 1. Analyze the problem and identify all possible operations.
// 2. Develop an algorithm and flowchart.
// 3. Implement the solution using a switch statement.
// 4. Include appropriate handling for division by zero and invalid operators.
// 5. Prepare a test case table containing at least five test cases.

// Suggested test cases:
// - Inputs: 10, 5, + | Expected output: 15
// - Inputs: 10, 5, - | Expected output: 5
// - Inputs: 10, 5, * | Expected output: 50
// - Inputs: 10, 5, / | Expected output: 2
// - Inputs: 10, 0, / | Expected output: Error message



#include<stdio.h>
int main(){
    float a,b,result;
    char choice, operation;
    printf("Welcome to the calcualtor program");
    do{
    printf("Enter expression (e.g., 10 + 5): \n ");
    scanf("%f %c %f", &a, &operation, &b);
    switch (operation)
    {
    case '+':
        result = a + b;
        printf("Result = %.2f\n",result);
        break;
    
    case '-':
        result = a - b;
        printf("Result = %.2f\n",result);
        break;
    
    case '*':
        result = a * b;
        printf("Result = %.4f\n",result);
        break;

    case '/':
        if(b == 0)
        {
            printf("Error: Division by zero is not allowed.\n");
        }
        else{
        result = a / b;
        printf("Result = %.4f\n",result);
        }
        break;
    
    default:
        printf("Unsupported operation. Use +, -, *, or /. \n");
        break;
    }
    printf("\nDo you want to continue using the program? (Y/N)\n");
    scanf(" %c", &choice);
    }while(choice == 'Y' || choice == 'y');
}
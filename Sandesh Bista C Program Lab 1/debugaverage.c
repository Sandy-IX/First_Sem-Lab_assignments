// Question 8: Identifying and Debugging Errors in a C Program

// The following C program is intended to calculate the average of three numbers. However, it contains multiple errors. Identify and correct the errors.

// #include <stdio.h>

// int main()
// {
//     int a, b, c
//     float average;

//     printf("Enter three numbers: ");
//     scanf("%d %d %d", a, b, c);

//     average = a + b + c / 3;

//     printf("Average = %d", average)

//     return 0;
// }

// Tasks:
// 1. Identify all syntax, runtime, and logical errors.
// 2. Correct the program.
// 3. Compile and execute the corrected program.
// 4. Test it with at least three different sets of inputs.
// 5. Explain the difference between syntax errors and logical errors encountered in this program.

#include <stdio.h>

int main()
{
    int a, b, c;
    float average;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    average = (a + b + c)/ 3.0f;

    printf("Average = %.4f\n", average);

    return 0;
}
// Question 10: Student Result Evaluation Using Multiple Operators

// Write a C program that accepts a student's marks in three subjects and determines whether the student has passed or failed.

// The program should:
// - Accept marks in three subjects.
// - Calculate the total and average marks.
// - Check whether the student has scored at least 40 marks in every subject.
// - Check whether the average is at least 50.
// - Display "Pass" only if both conditions are satisfied; otherwise, display "Fail".
// - Use the ternary operator to display the final result.
// - Use compound assignment operators where appropriate.

// Tasks:
// 1. Identify the arithmetic, relational, logical, assignment, and ternary operators required.
// 2. Write an algorithm for the problem.
// 3. Implement the program using the relevant operators.
// 4. Test the program with cases where:
//    - The student passes all conditions.
//    - The student fails in one subject.
//    - The student obtains an average below 50.
//    - The student obtains exactly 40 in each subject.
// 5. Explain how multiple operators are combined to evaluate the final result.



#include <stdio.h>

int main() {
    float m1, m2, m3, total, average;

    printf("Enter marks in three subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    total = 0;

    total += m1;
    total += m2;
    total += m3;

    average = total / 3;

    printf("\nTotal Marks = %.2f", total);
    printf("\nAverage Marks = %.2f", average);

    (m1 >= 40 && m2 >= 40 && m3 >= 40 && average >= 50) ?
        printf("\nResult: Pass") :
        printf("\nResult: Fail");

    return 0;
}

// Question 10: Problem Analysis, Algorithm Design, and Program Documentation

// A college wants to develop a simple grading system to calculate the result of a student based on marks obtained in three subjects.

// Write a C program that:
// - Accepts the student's name and marks in three subjects.
// - Calculates the total and average marks.
// - Determines the grade according to the following criteria:

// Average Marks       Grade
// 80 and above        A
// 70–79               B
// 60–69               C
// 50–59               D
// Below 50            F

// The program should also validate that each subject's marks are between 0 and 100.

// Tasks:
// 1. Perform problem analysis and identify the inputs, processing, constraints, and outputs.
// 2. Develop a step-by-step algorithm.
// 3. Draw a flowchart.
// 4. Implement the solution using C.
// 5. Compile and execute the program.
// 6. Test the program with different combinations of marks, including invalid inputs.
// 7. Add appropriate comments and prepare brief documentation explaining the program's functionality.



#include<stdio.h>
int main()
{
    char name[99];
    float m1, m2, m3;
    float total, average;
    char grade;

    printf("Enter the name of the student:\n");
    scanf("%s", name);

    do{
    printf("\nEnter the marks of the three subjects(0-100):\n");
    scanf("%f %f %f", &m1, &m2, &m3);
    }while(m1 < 0.0 || m1 > 100.0 || m2 < 0.0 || m2 > 100.0 || m3 < 0.0 || m3 > 100.0);

    total = m1 + m2 + m3;
    average = total / 3.0f;

    if (average >= 80)
    {
        grade = 'A';
    }
    else if(average >= 70)
    {
        grade = 'B';
    }
    else if(average >= 60)
    {
        grade = 'C';
    }
    else if(average >= 50)
    {
        grade = 'D';
    }
    else
    {
        grade = 'F';
    }
    printf("\n------Student Result------\n");
    printf("Name:        %s\n",name);
    printf("Marks:       %.2f, %.2f, %.2f\n", m1, m2, m3);
    printf("Total Marks: %.2f / 300\n",total);
    printf("Average:     %.2f\n",average);
    printf("Grade:       %c\n",grade);
}
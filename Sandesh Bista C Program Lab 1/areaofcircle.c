// Question 4: Calculating the Area of a Circle

// Write a C program that accepts the radius of a circle and calculates its area.

// Use the formula:
// Area = pi * radius * radius

// Assume pi = 3.14159.

// Tasks:
// 1. Identify the input, formula, and expected output.
// 2. Develop an algorithm for calculating the area.
// 3. Draw a flowchart.
// 4. Write and execute the C program.
// 5. Test the program using different radius values.


#include<stdio.h>
int main()
{
    float pi = 3.14159, radius, area;
    printf("Enter the radius of the circle(in cm): \n");
    scanf(" %f", &radius);
    area = pi * radius * radius;
    printf("The area of the circle is: %.4f sqr. cm",area);

}

/* Program 2.8 Calculations on a Table */
#define _CRT_SECURE_NO_WARNINGS             // Avoid error from VS Compiler
#include <stdio.h>

int main(void)
{
    float radius = 0.0f;                    // Radius of the table
    float diameter = 0.0f;                  // The diameter of the table
    float circumference = 0.0f;             // The circumference of the table
    float area = 0.0f;                      // The area of the table
    float Pi = 3.14159265f;
    
    printf("Input the diameter of the table: ");
    scanf("%f", &diameter);                  // Read the diameter from the keyboard

    radius = diameter / 2.0f;               // Calculate the radius
    circumference = 2.0f * Pi * radius;     // Calculate the circumference
    area = Pi * radius * radius;            // Calculate the area

    printf("\nThe circumference is %.2f.", circumference);
    printf("\nThe area is %.2f.\n", area);

    return 0;
}

/*
    scanf could overflow the buffer. To use the original scanf, define
    _CRT_SECURE_NO_WARNINGS to avoid an error from the Visual Studio Compiler.

    & - address of operator
    allows the scanf() function to store the value that is read from the 
    keyboard into the variable.

    Format Specifiers for Reading Data
    To read a value of type char            %c
    To read a value of type short           %hd
    To read a value of type int             %d
    To read a value of type long            %ld
    To read a value of type float           %f or %e
    To read a value of type double          %lf or %le
    To read a value of type long double     %Lf
*/

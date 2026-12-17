/* Program 2.9 More Round Tables */
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#define PI 3.14159f                 // Definition of symbol PI

int main(void)
{
    float radius = 0.0f;
    float diameter = 0.0f;
    float circumference = 0.0f;
    float area = 0.0f;

    printf("Input the diameter of a table: ");
    scanf("%f", &diameter);

    radius = diameter / 2.0f;
    circumference = 2.0f * PI * radius;
    area = PI * radius * radius;

    printf("\nThe circumference is %.2f. ", circumference);
    printf("\nThe area is %.2f.\n", area);

    return 0;
}

/*
    Identifiers in a #define directive are in capital letters.
    All substitutions will be made before compling the program.
    It is a sequence of characters that replaces all occurrences of the 
    same identifier in the code, without regard if it makes sense. 
*/
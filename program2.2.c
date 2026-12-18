/* Program 2.2 Using a variable */
#include <stdio.h>

int main(void)
{
    int salary;         // Declare a variable called salary
    salary = 10000;     // Store 10000 in salary

    printf("My salary is %d.\n", salary);   // 2 argument inside printf

    return 0;
}

/*
    printf("My salary is %d.\n", salary);   // 2 argument inside printf
    Argument 1 - control string, string literal

    Conversion specifier
    Determines how variable values are displayed on the screen. They specify 
    the form to which an original binary value is to be converted before it is
    displayed.
    %d is a decimal specifier that applies to integer values

    Argument 2 - name of variable
*/

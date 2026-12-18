/* Program 3.1 A simple example of the if statement */
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
    int number = 0;
    printf("\nEnter an integer between 1 and 10: ");
    scanf("%d", &number);

    if (number > 5)
        printf("You entered %d which is greater than 5\n", number);
    if (number < 6)
        printf("You entered %d which is less than 6\n", number);

    return 0;
}

/*
    Basic if Statement
    if (expression)
        Statement1;
    Next_Statement;

    When the expression between the parentheses evaluates to true, the 
    statement that follows will be executed.
    When the expression between the parentheses is false, the statement 
    immediately following the if will be skipped.
*/
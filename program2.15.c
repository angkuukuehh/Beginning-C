/* Program 2.15 Characters and Numbers*/
#include <stdio.h>

int main(void)
{
    char first = 'T';
    char second = 63;

    printf("The first example as a letter looks like this - %c\n", first);
    printf("The first example as a number looks like this - %d\n", first);
    printf("The second example as a letter looks like this - %c\n", second);
    printf("The second example as a number looks like this - %d\n", second);

    return 0;
}

/*
    Variable type char
    Store the code for a single character, which is an integer.
    Requires 1 byte and can be stored as signed or unsigned value
    unsigned type char - 0 to 255
    signed type char - -128 to +127

    Character constant
    A character written between single quotes.
    char letter = 'A';
    char tab = '\t';
    Double Quotes ("") will cause compile error because you cannot assign a 
    string to a single-character variable.

    char letter = 'C';      // letter contains the decimal code value 67
    letter = letter + 3;    // letter now contains 70, which is 'F'

    Format Specifier
    scanf - %c
    printf - %c (prints character), %d (prints integer), %x (prints hexadecimal)
*/


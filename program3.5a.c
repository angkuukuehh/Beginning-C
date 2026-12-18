/* Program 3.5A */
#include <stdio.h>
#include <ctype.h>

int main(void)
{
    char letter = 0;

    printf("Enter an uppercase letter: ");
    scanf("%c", &letter);

    if (isalpha(letter) && isupper(letter))
        printf("You entered an uppercase %c.\n", tolower(letter));
    else
        printf("You did not enter an uppercase letter.\n");

    return 0;
}

/*
    #include <ctype.h>
    isalpha() - check if is single alphabet character
    isupper() - check if character is uppercase
    islower() - check if character is lowercase
    toupper() - convert character from lowercase to uppercase
    tolower() - convert character from uppercase to lowercase
*/
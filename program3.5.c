/* Program 3.5 Testing letters an easier way */
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
    char letter = 0;
    
    printf("Enter an uppercase letter: ");
    scanf(" %c", &letter);

    if ((letter >= 'A') && (letter <= 'Z'))
    {
        letter = letter - 'A' + 'a';
        printf("You entered an uppercase %c.\n", letter);
    }
    else
        printf("You did not enter an uppercase letter.\n");

    return 0;
}

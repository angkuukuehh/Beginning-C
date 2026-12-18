/* Program 3.4 Converting uppercase to lowercase */
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
    char letter = 0;                        // Stores a character
    printf("Enter an uppercase letter:");   // Prompt for input
    scanf("%c", &letter);                   // Read a character

    // Check whether the input is uppercase
    if (letter >= 'A')                      // Is it A or greater?
    {
        if (letter <= 'Z')                  // Is it Z or lower?
        {
            letter = letter - 'A' + 'a';     

            printf("You entered an uppercase %c\n", letter);
        }
        else                                // Not a capital letter
        {
            if (letter >= 'a')
            {
                if (letter <= 'z')
                {
                    printf("Try using a shift key! I want a capital letter.\n");
                }
            }
            printf("You didn't enter a letter\n");  
        }
    } 
    else
        printf("You didn't enter a letter\n");
        
    return 0;
}

/*
    Convert Uppercase to Lowercase
    letter = letter - 'A' + 'a';
    To convert to lowercase, subtract the character code for 'A' from letter 
    and add the character code for 'a'. If letter contained 'A', subtracting 
    'A' would produce 0, and adding 'a' would result in 'a'.
    If letter contained 'B', subtracting 'A' would produce 1, and adding 'a' 
    would result in the code for 'b'.

    Convert Lowercase to Uppercase
    letter = letter - 'a' + 'A';
*/

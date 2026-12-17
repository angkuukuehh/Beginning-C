/* Program 2.16 Using type char */
#include <stdio.h>
#define bool _Bool
#define true 1
#define false 0

int main(void)
{
    char first = 'A';
    char second = 'B';
    char last = 'Z';
    char number = 40;

    char ex1 = first + 2;       // Add 2 to 'A'
    char ex2 = second - 1;      // Subtract 1 from 'B'
    char ex3 = last + 2;        // Add 2 to 'Z'
    

    bool invalid = true;

    printf("Character values       %-5c%-5c%-5c\n", ex1, ex2, ex3);
    printf("Numerical equivalents  %-5d%-5d%-5d\n", ex1, ex2, ex3);
    printf("The number %d is the code for the character %c\n", number, number);

    return 0;
}

/*
    %-5c - left aligned in a field width of five

    To convert fromm uppercase to lowercase, simply add the result of 
    'a' - 'A' (which is 32 for ASCII) to the uppercase character.
*/

/* 
    Enumerations 
    An enumeration is an integer type, and the enumerators that you specify will
    correspond to integer values. Default start with 0, and increases by 1 for 
    the next successive enumerator.

    enum Weekday {Monday, Tuesday, Wednesday, Thursday, Friday, Saturday, Sunday};

    type Weekday - Referred to as tag of the enumeration
    
    variables of type Weekday are names between { } which are called 
    enumerators / enumeration constants. Compiler will assign a value of type 
    int to each name.
    Monday - Sunday will have values 0 - 6.
    
    Declare and initialize a variable of type Weekday
    enum Weekday today = Wednesday;             // Value 2

    This works too
    enum Weekday {Monday, Tuesday, Wednesday, Thursday, Friday, Saturday,
                     Sunday} today = Wednesday, tomorrow = today + 1;

    If you want Monday to be start from 1,
    enum Weekday {Monday = 1, Tuesday, Wednesday, Thursday, Friday, Saturday, Sunday};

    Bad example
    enum Weekday {Monday = 5, Tuesday = 4, Wednesday, Thursday = 10, Friday = 3
                    Saturday, Sunday};
                Monday = 5
                Tuesday = 4
                Wednesday = Tuesday + 1 = 4 + 1 = 5 (Duplicate)
                Thursday = 10
                Friday = 3
                Saturday = Friday + 1 = 3 + 1 = 4 (Duplicate)
                Sunday = Saturday + 1 = 4 + 1 = 5 (Duplicate)
*/

/* 
    Boolean Variables
    #include <stdbool.h>           // not required since C23

    // define to get rid of warnings, but it will compile without these too
    #define bool _Bool
    #define true 1
    #define false 0

    type _Bool store Boolean values, which is either 0 or 1. It is regarded as
    an integer type.

    In C23, bool, true, false are keywords now.
    bool valid = true;          // 1 (true), 0 (false)
*/
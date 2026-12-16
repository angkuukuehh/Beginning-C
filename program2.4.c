/* Program 2.4 Simple calculations */
#include <stdio.h>

int main(void)
{
    int total_pets;
    int cats;
    int dogs;
    int ponies;
    int others;

    // Set the number of each kind of pet
    cats = 2;
    dogs = 1;
    ponies = 1;
    others = 46;

    // Calculate the total number of pets
    total_pets = cats + dogs + ponies + others;

    printf("We have %d pets in total\n", total_pets);

    total_pets = total_pets + 2;

    printf("We have %d pets in total\n", total_pets);

    return 0;
}

/*
    int cats;
    This creates the variable called cats, but its value will be whatever was
    left in memory from the last program that used this memory.

    int cats = 2;
    This statement declares cats as type int and set its initial value to 2.
    Initializing variables as you declare them avoids any doubt about what the
    initial values are. Avoid leaving spurious values for variables when 
    creating them, which reduces the chance of computer crashing when things do
    go wrong. Always initialize variables even if it is just 0.
*/

/*
    In an assignment operation, the expression on the right of the = sign is 
    evaluated first, and the result is then stored in the variable on the left.
    The new value replaces the value that was previously contained in the 
    variable to the left of the assignment operator. The variable on the left 
    of the assignment is called an lvalue, because it is a location that can 
    store a value. The value that results from executing the expression on the
    right of the assignment is called an rvalue because it is a value that
    results from evaluating the expression and is not an lvalue.
*/
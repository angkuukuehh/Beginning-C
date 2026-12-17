/* Program 2.8B */
#include <stdio.h>

int main(void)
{
    const int n = 2 + 7;    // runtime constant
    int a[n] = {1, 2, 3};   // wrong
    
    printf("== %d\n", a[2]);

    return 0;
}

/*
    Error:
    The number of elements in an array must be known at compile time.
    In this case, const is read-only after initialization.

    Variable-sized object may not be initialized expect with an empty 
    initializer
*/
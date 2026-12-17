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
    Variable-sized object may not be initialized expect with an empty 
    initializer
*/
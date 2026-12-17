/* Program 2.8C */
#include <stdio.h>

int main(void)
{
    constexpr int n = 2 + 7;    // compile time constant
    int a[n] = {1, 2, 3};       // valid

    printf("== %d\n", a[2]);

    return 0;
}

/*
    Program has error, but it runs after compiling.

    constexpr comes from C++
    A variable initialized at compile time.
    Means to set explicit constant expression, which must be checked/set at 
    compile time. 
    Can be used with compound literals, structures/unions, and common integer
    constants expressions.
    Used for static storage duration.
    Allows for compile-time checking of various semantic constraints.
    "C requires that objects with static storage duration are only initialized
    with constant expressions."
*/
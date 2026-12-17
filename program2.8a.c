/* Program 2.8A Defines several macros for performing checked integer arithmetic */
#include <stdio.h>
#include <stdckdint.h>  // Missing in current compilers

int main(void)
{
    signed int a = 15;
    signed int b = 2;
    signed long result;

    bool is_ok = ckd_sub(&result, a, b);    // or ckd_addd
    printf("== %l\n", result);
    printf("== %d\n", is_ok);

    return 0;
}

/*
    <stdckdint.h> standardizes checked integer arithmetic
    Provides a function for safe arithmetic between (possibly) different
    operands, making safer a simpler code.
    Each opeartion is performed as if both operands were represented in a 
    signed integer type with infinite range, and the result was then converted
    from this integer type to result's type*.
*/

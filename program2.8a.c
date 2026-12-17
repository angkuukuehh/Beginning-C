/* Program 2.8A Defines several macros for performing checked integer arithmetic */
#include <stdio.h>
#include <stdckdint.h>  // Missing in current compilers

int main(void)
{
    signed int a = 15;
    signed int b = 2;
    signed long result;

    bool is_ok = ckd_sub(&result, a, b);
    printf("== %l\n", result);
    printf("== %d\n", is_ok);

    return 0;
}

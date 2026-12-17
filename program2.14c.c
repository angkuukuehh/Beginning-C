/* Program 2.14C Type-Generic Function */
#include <stdio.h>
#include <math.h>

int main(void)
{
    double x = 0.25;
    auto y = cos(x);
    printf("%f\n", y);

    return 0;
}

/*
    Remember to use the flag -lm to the frontend compiler-linker on Linux 
    because most of them will not find the math.h library, and it must be
    declared explicitly in the command line. 
*/
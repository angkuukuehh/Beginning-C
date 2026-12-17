/* Program 2.14B More auto examples */
#include <stdio.h>

int main(void)
{
    static auto a = 3.14;
    auto p = &a;

    static double b = 3.14;
    double *pt = &b;

    return 0;
}

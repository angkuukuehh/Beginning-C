/* Program 2.8D */
#include <stdio.h>

int main(void)
{
    constexpr int i = 12;
    struct X {
        int bf : i;
    };
    struct S {
        long l;
    };
    constexpr struct S s = {1L};
    constexpr struct X x = {3L};

    // constexpr unsigned char q = 0xff + i; 
    // not okay. initializer not representable in type of object

    constexpr int q = 0xff + i;     // okay
    printf("q=== %d\n", q);

    return 0;
}

/*
    Errors but able to compile.
    constexpr can be used with compound literals, structures/unions, and 
    common integer constants expressions.
*/

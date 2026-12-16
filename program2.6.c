/* Program 2.6 Cookies and kids */
#include <stdio.h>

int main(void)
{
    int cookies = 45;               // Number of cookies in the jar
    int children = 7;               // Number of children
    int cookies_per_child = 0;      // Number of cookies per child
    int cookies_left_over = 0;      // Number of cookies left over

    // Calculate how many cookies each child gets when they are divided up
    cookies_per_child = cookies/children;
    printf("You have %d children and %d cookies\n", children, cookies);
    printf("Give each child %d cookies.\n", cookies_per_child);

    // Calculate how many cookies are left over
    cookies_left_over = cookies%children;
    printf("There are %d cookies left over.\n", cookies_left_over);

    return 0;
}

/*
    Division
    If both operands have different signs, the results is always negative.
    -45/7 & 45/-7 = -6
    If both operands have same signs, the results is always positive.
    45/7 & -45/-7 = 6

    Modulus
    Sign of the result is always the same as the left operand.
    45 % -7 = 3
    -45 % 7 = -3
*/
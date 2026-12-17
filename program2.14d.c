/* Program 2.14D typeof keyword */
#include <stdio.h>

int main(void)
{
    int x;
    typeof (x) y;
    y = 314;
    int number = 98;            
    int *pnumber = &number;     // pnumber is a pointer of type int

    // Variable i with same type of what x points to
    typeof (*pnumber) i;                        // which is type int

    // This declares y as an array of such values
    typeof (*pnumber) z[5] = {3, 1, 4, 1, 5};   // which is type int

    printf("y = %d i = %d z[4] = %d\n", y, i, z[4]);

    return 0;
}

/*
    z[4] reads the array from 0,1,2,3,4 - which is 5
*/
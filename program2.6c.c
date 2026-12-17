/* Program 2.6C _Decimal32 _Decimal64 */
#include <stdio.h>



int main(void)
{
    /*
        indicates IEEE-754 decimal floating-point arithmetic and required math 
        functions are supported.
    */

    #ifdef __STDC_IEC_60559_DFP__
    printf("Decimal floating-point is supported.\n");
    #else
    printf("Decimal floating-point is not supported.\n");
    #endif

    printf("__STDC_IEC_60559_DFP__ = %ld\n", __STDC_IEC_60559_DFP__);

    // this is only supported by gcc
    _Decimal64 d = 3.1415DD;

    // this is still not supported by gcc:
    printf("d = %Df\n", d);

    // this is only supported by gcc (for now)
    _Decimal32 e = 2.71828D;

    // this is still not supported by gcc:
    printf("e = %Hf\n", e);

    return 0;
}

/*
    GCC does not support these decimal floating-point types
*/
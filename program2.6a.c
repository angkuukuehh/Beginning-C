/* Program 2.6A Binary Integer Constant Example */
#include <stdio.h>

int main(void)
{
    // same value
    int d = 25;
    int b = 0b11001;            // C23

    printf("== %b\n", b);

    int million = 1'000'000;    // Delimiter used will be ignored by compiler
    printf("A million %d.\n", million);

    int c = 0b10'10'10'10;      // C23
    printf("Binary %b\n", c);

    unsigned long long prime = 1'234'567'654'321'234'567llu;
    printf("Prime = %lld\n", prime);

    return 0;
}

/*
    Binary Integer Constants
    Initializing,
    Start with character sequence 0b or 0B followed by binary digits

    Printing,
    Use %b
*/

/*
    Hexadecimal Constants
    Often used to specify bit patterns, because each hexadecimal digit 
    corresponds to 4 bits. Two hexadecimal digits specify a byte.
    Prefix 0x or 0X
    0xFFF   0xdead  0xfade  0xFade  0x12345EE   0xafL (long)
    0xFABABULL (unsigned long long)
*/

/*
    Octal Constants
    Orginates from the days long ago when computer memory was in terms of 
    36-bit words, so a words was a multiple of 3 bits.
    Do not put leading zero in integers unless speciifing octal values.
    Starts with 0 i.e. 014 = decimal 12
*/

/*
    Digit Separators
    Single quote (') digit separators for binary/hex/int are optional since 
    C23.
    Known as delimiter, used between digits and ignored by compiler.
*/
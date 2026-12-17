/* Program 2.7 Division with Float Values */
#include <stdio.h>

int main(void)
{
    float plank_length = 10.0f;     // In feet
    float piece_count = 4.0f;       // Number of equal pieces
    float piece_length = 0.0f;      // Length of a piece in feet
    piece_length = plank_length / piece_count;

    //printf("A plank %f feet long can be cut into %f pieces %f feet long.\n", 
    //        plank_length, piece_count, piece_length);

    // printf("A plank %.2f feet long can be cut into %.0f pieces %.2f feet long.\n", 
    //         plank_length, piece_count, piece_length);        
    
    printf("A plank %8.2f feet long can be cut into %5.0f pieces %-6.2f feet long.\n", 
            plank_length, piece_count, piece_length);    

    return 0;
}

/*
    Format Specifier for %f
    %.0f - 0 decimal places (whole number)
    %.2f - 2 decimal places
    %.3f - 3 decimal places

    Output Field Width
    %[width][precision][modifier]f
    width - An integer specifying the total number of characters in the output 
            including space, so it is the output width.
    precision - An integer specifying the number of decimal places that are to 
                appear after the decimal point.
    modifier - 'L' when outputting type 'long double'. Omit otherwise.

    The output value will be aligned right by default. 
    Place a minus sign after % to align left.
*/

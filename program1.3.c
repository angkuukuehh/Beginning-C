/* Program 1.3 Another Simple C Program - Display a Quotation */
#include <stdio.h>                          // This is a preprocessor directive

int main(void)                              // This identifies the function main()
{                                           // This line marks the beginning of main()
    printf("Beware the Ides of March!");    // This line outputs a quotation

    return 0;                               // This line returns control to the operating system
}                                           // This marks the end of main()

/*
    An instruction to the compiler to do something before compiling the source code. 
    The compiler handles these directives during an initial preprocessing phase
    before the compilation process starts.
    The header file defines information about some of the functions that are provided
    by the C standard library. In general, header files specify information that the 
    compiler uses to integrate any predefined functions or other global objects within a program.
    stdio.h contains information that the compiler needs to understand what printf() means, as 
    well as other functions that deal with input and output.
    stdio is short for standard input/output
*/

/*
    main() - a program always starts execution from the beginning of this function.
    The integer value that is returned when the execution of main() ends represents a code that is 
    returned to the operating system that indicates the program state.
    () parenthese - enclose a definition of what information is to be transferred to main() when it 
    starts executing.

    void - signifies no data can be transferred to main() 

    return 0 indicates program terminated normally; non zero value indicates abnormal return.
*/
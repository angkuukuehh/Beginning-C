/*
    The \" sequence that appears at the beginning and end of the text to be
    displayed is called an escape sequence. The escape sequence cause a 
    double quote to appear at the beginning and end of the output.
*/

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

/*
    Control Characters
    The backslash (\) indicates the start of an escape sequence. The character following 
    the backslash indicates what character the escape sequence represents.
    Example if you want to type a backslash, it would be two backslash \\.
*/

/*
    Variable
    A specific piece of memory that consists of one or more contiguous bytes, 
    typically 1, 2, 4, 8, or 16 bytes. 8 bits = 1 byte. Every variable in a 
    program has a name, which will correspond to the memory address for the 
    variable. Use the variable name to store a data value in memory or 
    retrieve the data that the memory contains.
    -   Sequences of one or more uppercase or lowercase letters, digits and 
        underscore characters(_) that begin with a letter
    -   Must not begin with a digit
    -   Spaces not allowed
    -   Case sensitive
    -   Starting with one or two underscore characters are often used in 
        header files
    -   31 characters is C standard minimum
*/

/*
    printf("My salary is %d.\n", salary);   // 2 argument inside printf
    Argument 1 - control string, string literal

    Conversion specifier
    Determines how variable values are displayed on the screen. They specify 
    the form to which an original binary value is to be converted before it is
    displayed.
    %d is a decimal specifier that applies to integer values

    Argument 2 - name of variable
*/

/*
    int cats;
    This creates the variable called cats, but its value will be whatever was
    left in memory from the last program that used this memory.

    int cats = 2;
    This statement declares cats as type int and set its initial value to 2.
    Initializing variables as you declare them avoids any doubt about what the
    initial values are. Avoid leaving spurious values for variables when 
    creating them, which reduces the chance of computer crashing when things do
    go wrong. Always initialize variables even if it is just 0.
*/

/*
    In an assignment operation, the expression on the right of the = sign is 
    evaluated first, and the result is then stored in the variable on the left.
    The new value replaces the value that was previously contained in the 
    variable to the left of the assignment operator. The variable on the left 
    of the assignment is called an lvalue, because it is a location that can 
    store a value. The value that results from executing the expression on the
    right of the assignment is called an rvalue because it is a value that
    results from evaluating the expression and is not an lvalue.
*/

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

/*
    scanf could overflow the buffer. To use the original scanf, define
    _CRT_SECURE_NO_WARNINGS to avoid an error from the Visual Studio Compiler.

    & - address of operator
    allows the scanf() function to store the value that is read from the 
    keyboard into the variable.

    Format Specifiers for Reading Data
    To read a value of type char            %c
    To read a value of type short           %hd
    To read a value of type int             %d
    To read a value of type long            %ld
    To read a value of type float           %f or %e
    To read a value of type double          %lf or %le
    To read a value of type long double     %Lf
*/

/*
    <stdckdint.h> standardizes checked integer arithmetic
    Provides a function for safe arithmetic between (possibly) different
    operands, making safer a simpler code.
    Each opeartion is performed as if both operands were represented in a 
    signed integer type with infinite range, and the result was then converted
    from this integer type to result's type*.
*/

/*
    constexpr comes from C++
    A variable initialized at compile time.
    Means to set explicit constant expression, which must be checked/set at 
    compile time. 
    Can be used with compound literals, structures/unions, and common integer
    constants expressions.
    Used for static storage duration.
    Allows for compile-time checking of various semantic constraints.
    "C requires that objects with static storage duration are only initialized
    with constant expressions."
*/

/*
    Identifiers in a #define directive are in capital letters.
    All substitutions will be made before compling the program.
    It is a sequence of characters that replaces all occurrences of the 
    same identifier in the code, without regard if it makes sense. 
*/

/*
    const
    The compiler will check the code for attempts to change the variable that 
    were declared as const, and flag it is it discovers an attempt.
*/

/*
    sizeof Operator
    #include <stddef.h>     // To use type size_t
    size_t size = sizeof(long long);
    It is best to use variable of size_t to store the value produced by the 
    sizeof operator, even when you know the basic type to which it corresponds.
*/

/*
    Maximum value for short variable is 32767. The number that we are trying to
    store is too large for type short.
    An unsigned type would also be more appropriate as the quantity sold will 
    not be negative.

    Use the variable
    unsigned long QuarterSold in order to hold larger numbers
*/

/*
    cast - An explicit conversion from one type to another.
    It is better to put explicit conversion wherever conversions that may 
    result in information being lost.
*/

/*
    Type Inference - auto
    The compiler will infer the variable's type in C23.
*/

/*
    For #define <math.h>
    Remember to use the flag -lm to the frontend compiler-linker on Linux 
    because most of them will not find the math.h library, and it must be
    declared explicitly in the command line. 
*/

/*
    Variable type char
    Store the code for a single character, which is an integer.
    Requires 1 byte and can be stored as signed or unsigned value
    unsigned type char - 0 to 255
    signed type char - -128 to +127

    Character constant
    A character written between single quotes.
    char letter = 'A';
    char tab = '\t';
    Double Quotes ("") will cause compile error because you cannot assign a 
    string to a single-character variable.

    char letter = 'C';      // letter contains the decimal code value 67
    letter = letter + 3;    // letter now contains 70, which is 'F'

    Format Specifier
    scanf - %c
    printf - %c (prints character), %d (prints integer), %x (prints hexadecimal)
*/

/*
    %-5c - left aligned in a field width of five

    To convert fromm uppercase to lowercase, simply add the result of 
    'a' - 'A' (which is 32 for ASCII) to the uppercase character.
*/

/* 
    Enumerations 
    An enumeration is an integer type, and the enumerators that you specify will
    correspond to integer values. Default start with 0, and increases by 1 for 
    the next successive enumerator.

    enum Weekday {Monday, Tuesday, Wednesday, Thursday, Friday, Saturday, Sunday};

    type Weekday - Referred to as tag of the enumeration
    
    variables of type Weekday are names between { } which are called 
    enumerators / enumeration constants. Compiler will assign a value of type 
    int to each name.
    Monday - Sunday will have values 0 - 6.
    
    Declare and initialize a variable of type Weekday
    enum Weekday today = Wednesday;             // Value 2

    This works too
    enum Weekday {Monday, Tuesday, Wednesday, Thursday, Friday, Saturday,
                     Sunday} today = Wednesday, tomorrow = today + 1;

    If you want Monday to be start from 1,
    enum Weekday {Monday = 1, Tuesday, Wednesday, Thursday, Friday, Saturday, Sunday};

    Bad example
    enum Weekday {Monday = 5, Tuesday = 4, Wednesday, Thursday = 10, Friday = 3
                    Saturday, Sunday};
                Monday = 5
                Tuesday = 4
                Wednesday = Tuesday + 1 = 4 + 1 = 5 (Duplicate)
                Thursday = 10
                Friday = 3
                Saturday = Friday + 1 = 3 + 1 = 4 (Duplicate)
                Sunday = Saturday + 1 = 4 + 1 = 5 (Duplicate)
*/

/* 
    Boolean Variables
    #include <stdbool.h>           // not required since C23

    // define to get rid of warnings, but it will compile without these too
    #define bool _Bool
    #define true 1
    #define false 0

    type _Bool store Boolean values, which is either 0 or 1. It is regarded as
    an integer type.

    In C23, bool, true, false are keywords now.
    bool valid = true;          // 1 (true), 0 (false)
*/

/*
    Basic if Statement
    if (expression)
        Statement1;
    Next_Statement;

    When the expression between the parentheses evaluates to true, the 
    statement that follows will be executed.
    When the expression between the parentheses is false, the statement 
    immediately following the if will be skipped.
*/
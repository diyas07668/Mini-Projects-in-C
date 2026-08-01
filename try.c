#include <stdio.h>
#include <stdbool.h>

// int = whoe numbers
// float = single-precision decimal number
// double = double-precision decimal number
// char = single character
// char[] = array of characters (string)
// bool = true or false

// format specifier = tokens with % + character for data type and optional modifier 

int main() {
    int age = 18;
    float price = 20.99;
    double pi = 3.141592653589793;
    char currency = '$';
    char name[] = "Jane Doe";

    printf("%d\n", age); // %d is used for integers
    printf("%f\n", price); // %f is used for single-precision decimal numbers
    printf("%lf\n", pi); // %lf is used for double-precision decimal numbers
    printf("%c\n", currency); // %c is used for single characters
    printf("%s\n", name); // %s is used for strings
    printf("That's all folks!\n"); // prints a string literal

    int num1 = 1;
    int num2 = 10;
    int num3 = 100;

    printf("%3d\n", num1);
    printf("%3d\n", num2);
    printf("%3d\n", num3);
    // prints 1, 10, and 100 with a width of 3
    // "%-d" = left-justified
    // "%+d" = shows the sign (positive or negative)
    // "%0d" = pads with leading/trailing zeros

    float price1 = 1.50;
    float price2 = 12.99;
    float price3 = -100.00;

    printf("%+6.2f\n", price1); 
    printf("%+6.2f\n", price2);
    printf("%+6.2f\n", price3);
    // %.2f = prints the float with 2 decimal places
    // %+6.2f = prints the float with a width of 6, 2 decimal places, and shows the sign

    int x = 5;
    int y = 2;
    int z = 0;

    z = x + y;
    printf("%d", z);

    return 0;
}

// This code demonstrates the use of different data types in C and how to print them using format specifiers.
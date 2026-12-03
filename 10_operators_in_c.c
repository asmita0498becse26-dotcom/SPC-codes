#include <stdio.h>

int main()
{
    int a = 10, b = 5;

    // Arithmetic operators
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Remainder = %d\n", a % b);

    // Relational operators
    printf("\na > b = %d\n", a > b);
    printf("a == b = %d\n", a == b);

    // Logical operators
    printf("\n(a > b) && (b > 0) = %d\n", (a > b) && (b > 0));
    printf("(a < b) || (b > 0) = %d\n", (a < b) || (b > 0));

    // Assignment operator
    a += 2;
    printf("\na after a += 2: %d\n", a);

    // Increment and decrement
    a++;
    printf("After increment: %d\n", a);

    b--;
    printf("After decrement: %d\n", b);

    // Bitwise operators
    printf("\nBitwise AND = %d\n", 10 & 5);
    printf("Bitwise OR = %d\n", 10 | 5);

    return 0;
}

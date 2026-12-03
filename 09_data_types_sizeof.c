#include <stdio.h>

int main()
{
    int age = 21;
    float marks = 85.5;
    char grade = 'A';
    double price = 99.999;

    printf("Size of int = %zu bytes\n", sizeof(age));
    printf("Size of float = %zu bytes\n", sizeof(marks));
    printf("Size of char = %zu byte\n", sizeof(grade));
    printf("Size of double = %zu bytes\n", sizeof(price));

    printf("\nSample Arithmetic:\n");
    printf("10 + 5 = %d\n", 10 + 5);
    printf("10 - 5 = %d\n", 10 - 5);
    printf("10 * 5 = %d\n", 10 * 5);
    printf("10 / 5 = %d\n", 10 / 5);

    return 0;
}
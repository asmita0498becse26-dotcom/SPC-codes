#include <stdio.h>

int main()
{
    int a, b, c, maximum;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    maximum = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("Maximum number = %d\n", maximum);

    // Type casting
    int number = 10;
    float result = (float)number / 3;

    char letter = 'A';
    int ascii = (int)letter;

    printf("\nType Casting:\n");
    printf("Integer to float = %.2f\n", result);
    printf("Character to integer = %d\n", ascii);

    return 0;
}

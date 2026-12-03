#include <stdio.h>

int main()
{
    float a, b, result;

    printf("Enter first number: ");
    scanf("%f", &a);

    printf("Enter second number: ");
    scanf("%f", &b);

    if (b != 0)
    {
        result = a / b;
        printf("Division = %.2f", result);
    }
    else
    {
        printf("Division by zero is not possible");
    }

    return 0;
}


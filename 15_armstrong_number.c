#include <stdio.h>
#include <math.h>

int main()
{
    int num, original, digit, count = 0;
    int sum = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    original = num;

    for (int temp = num; temp != 0; temp = temp / 10)
    {
        count++;
    }

    for (int temp = num; temp != 0; temp = temp / 10)
    {
        digit = temp % 10;
        sum = sum + (int)pow(digit, count);
    }

    if (sum == original)
        printf("%d is an Armstrong number.\n", original);
    else
        printf("%d is not an Armstrong number.\n", original);

    return 0;
}

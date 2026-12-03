#include <stdio.h>

int main()
{
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    switch (num > 0)
    {
        case 1:
            printf("Positive number\n");
            break;

        case 0:
            if (num < 0)
                printf("Negative number\n");
            else
                printf("Zero\n");
            break;
    }

    return 0;
}
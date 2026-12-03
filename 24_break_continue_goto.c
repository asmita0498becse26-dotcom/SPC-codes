#include <stdio.h>

int main()
{
    int i;

    printf("BREAK example:\n");

    for (i = 1; i <= 5; i++)
    {
        if (i == 3)
            break;

        printf("%d ", i);
    }

    printf("\n\nCONTINUE example:\n");

    for (i = 1; i <= 5; i++)
    {
        if (i == 3)
            continue;

        printf("%d ", i);
    }

    printf("\n\nGOTO example:\n");

    i = 1;

    start:
    if (i <= 5)
    {
        if (i == 3)
        {
            i++;
            goto start;
        }

        printf("%d ", i);
        i++;
        goto start;
    }

    return 0;
}


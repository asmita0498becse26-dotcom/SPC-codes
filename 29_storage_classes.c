#include <stdio.h>

int globalVar = 100;

void showStatic()
{
    static int count = 0;
    count++;

    printf("Static variable = %d\n", count);
}

int main()
{
    auto int a = 10;
    register int b = 20;
    extern int globalVar;

    printf("Auto variable = %d\n", a);
    printf("Register variable = %d\n", b);
    printf("Extern variable = %d\n", globalVar);

    printf("\nStatic variable demonstration:\n");

    showStatic();
    showStatic();
    showStatic();

    return 0;
}
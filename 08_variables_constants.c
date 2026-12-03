#include <stdio.h>

int main()
{
    int age = 21;
    float height = 5.6;
    char grade = 'A';

    const int DAYS_IN_WEEK = 7;

    printf("Age = %d\n", age);
    printf("Height = %.2f\n", height);
    printf("Grade = %c\n", grade);
    printf("Days in a week = %d\n", DAYS_IN_WEEK);

    return 0;
}
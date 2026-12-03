#include <stdio.h>

struct Employee
{
    int id;
    char name[50];
    float salary;
    char skills[3][20];
};

int main()
{
    struct Employee emp[5];
    int i, j;

    for (i = 0; i < 5; i++)
    {
        printf("\nEnter details of Employee %d:\n", i + 1);

        printf("Enter ID: ");
        scanf("%d", &emp[i].id);

        printf("Enter name: ");
        scanf("%49s", emp[i].name);

        printf("Enter salary: ");
        scanf("%f", &emp[i].salary);

        printf("Enter 3 skills:\n");

        for (j = 0; j < 3; j++)
        {
            printf("Skill %d: ", j + 1);
            scanf("%19s", emp[i].skills[j]);
        }
    }

    printf("\n--- Employee Information ---\n");

    for (i = 0; i < 5; i++)
    {
        printf("\nEmployee %d\n", i + 1);
        printf("ID: %d\n", emp[i].id);
        printf("Name: %s\n", emp[i].name);
        printf("Salary: %.2f\n", emp[i].salary);

        printf("Skills: ");

        for (j = 0; j < 3; j++)
        {
            printf("%s ", emp[i].skills[j]);
        }

        printf("\n");
    }

    return 0;
}
#include <stdio.h>

struct Employee
{
    int id;
    char name[50];
    float salary;
    int monthly[3];
};

int main()
{
    struct Employee e[5];
    int i, j;

    for(i = 0; i < 5; i++)
    {
        printf("\nEnter Employee ID: ");
        scanf("%d", &e[i].id);

        printf("Enter Employee Name: ");
        scanf("%49s", e[i].name);

        printf("Enter Salary: ");
        scanf("%f", &e[i].salary);

        printf("Enter 3 monthly attendance values: ");

        for(j = 0; j < 3; j++)
            scanf("%d", &e[i].monthly[j]);
    }

    printf("\nEmployee Details:\n");

    for(i = 0; i < 5; i++)
    {
        printf("\nEmployee ID: %d", e[i].id);
        printf("\nName: %s", e[i].name);
        printf("\nSalary: %.2f", e[i].salary);

        printf("\nMonthly Attendance: ");

        for(j = 0; j < 3; j++)
            printf("%d ", e[i].monthly[j]);

        printf("\n");
    }

    return 0;
}

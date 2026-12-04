
   #include <stdio.h>

struct employee 
{
    int id;
    char name[50];
    float salary ;
};

int main()
{
    struct employee e[5];
    int i;

    for(i = 0; i < 5; i++)
    {
        printf(" enter the employee id, name and monthly salary %d:\n",i+1);
        scanf("%d %s %d", &e[i]. id, e[i].name, &e[i].salary );
    }

    printf("\n--- employee Details ---\n");

    for(i = 0; i < 5; i++)
    {
        printf("\nemployee %d\n", i+1);
        printf("employee id : %d\n", e[i].id);
        printf("Name: %s\n", e[i].name);
        printf("monthly salary: %.2f\n", e[i].salary);
    }

    return 0;
}
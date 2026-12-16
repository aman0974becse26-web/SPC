#include <stdio.h>

int main()
{
    int marks[100], n, i, total = 0;
    int max, min;
    float avg;

    int a[2][2], b[2][2], c[2][2];
    int j;

    // Student Marks
    printf("Enter number of students: ");
    scanf("%d", &n);

    printf("Enter marks of students:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &marks[i]);
        total += marks[i];
    }

    max = min = marks[0];

    for(i = 0; i < n; i++)
    {
        if(marks[i] > max)
            max = marks[i];

        if(marks[i] < min)
            min = marks[i];
    }

    avg = (float)total / n;

    printf("\nTotal Marks = %d", total);
    printf("\nAverage Marks = %.2f", avg);
    printf("\nHighest Marks = %d", max);
    printf("\nLowest Marks = %d", min);

    // Matrix Addition
    printf("\n\nEnter first 2x2 matrix:\n");

    for(i = 0; i < 2; i++)
    {
        for(j = 0; j < 2; j++)
            scanf("%d", &a[i][j]);
    }

    printf("Enter second 2x2 matrix:\n");

    for(i = 0; i < 2; i++)
    {
        for(j = 0; j < 2; j++)
            scanf("%d", &b[i][j]);
    }

    printf("\nSum of two matrices:\n");

    for(i = 0; i < 2; i++)
    {
        for(j = 0; j < 2; j++)
        {
            c[i][j] = a[i][j] + b[i][j];
            printf("%d ", c[i][j]);
        }

        printf("\n");
    }

    return 0;
}

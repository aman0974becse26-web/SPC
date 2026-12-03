#include <stdio.h>

int main()
{
    int marks;
    char grade;

    printf("Enter your marks: ");
    scanf("%d", &marks);

    if (marks < 0 || marks > 100)
    {
        printf("Invalid Marks");
        return 0;
    }

    if (marks >= 90)
        grade = 'A';

    else if (marks >= 75)
        grade = 'B';

    else if (marks >= 60)
        grade = 'C';

    else if (marks >= 40)
        grade = 'D';

    else
        grade = 'F';

    printf("Grade = %c\n", grade);

    switch (grade)
    {
        case 'A':
            printf("Excellent");
            break;

        case 'B':
            printf("Very Good");
            break;

        case 'C':
            printf("Good");
            break;

        case 'D':
            printf("Pass");
            break;

        case 'F':
            printf("Fail");
            break;
    }

    return 0;
}

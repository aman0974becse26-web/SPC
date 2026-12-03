#include <stdio.h>

#define MAX 100

int globalNumber = 50;

int main()
{
    const float PI = 3.14;

    int age = 18;
    float marks = 85.5;
    char grade = 'A';

    printf("Age = %d\n", age);
    printf("Marks = %.2f\n", marks);
    printf("Grade = %c\n", grade);
    printf("PI = %.2f\n", PI);
    printf("MAX = %d\n", MAX);
    printf("Global Number = %d\n", globalNumber);

    return 0;
}

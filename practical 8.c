#include <stdio.h>

int main()
{
    int a, b, c, max;
    float x = 10.75;
    char ch = 'A';

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ?
          ((a > c) ? a : c) :
          ((b > c) ? b : c);

    printf("Maximum = %d\n", max);

    printf("Float to Integer = %d\n", (int)x);
    printf("Integer to Float = %.2f\n", (float)a);
    printf("Character to Integer = %d\n", (int)ch);
    printf("Integer to Character = %c\n", (char)66);

    return 0;
}

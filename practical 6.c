#include <stdio.h>

int main()
{
    int a = 10;
    float b = 5.5;
    double c = 20.55;
    char d = 'A';

    short int x = 10;
    long int y = 10000;
    unsigned int z = 50;

    printf("Size of int = %zu bytes\n", sizeof(a));
    printf("Size of float = %zu bytes\n", sizeof(b));
    printf("Size of double = %zu bytes\n", sizeof(c));
    printf("Size of char = %zu byte\n", sizeof(d));

    printf("Size of short int = %zu bytes\n", sizeof(x));
    printf("Size of long int = %zu bytes\n", sizeof(y));
    printf("Size of unsigned int = %zu bytes\n", sizeof(z));

    printf("Addition = %.2f\n", a + b);
    printf("Multiplication = %.2f\n", a * b);

    return 0;
}

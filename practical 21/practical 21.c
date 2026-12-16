#include <stdio.h>

int x = 100;

int main()
{
    auto int a = 10;
    static int b = 20;
    register int c = 30;
    extern int x;

    printf("Auto variable = %d\n", a);
    printf("Static variable = %d\n", b);
    printf("Register variable = %d\n", c);
    printf("Extern variable = %d\n", x);

    b++;
    printf("Static variable after increment = %d\n", b);

    return 0;
}

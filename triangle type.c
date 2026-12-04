#include <stdio.h>
int main()
{
    int a=5,b=5,c=8;
    if(a+b<=c || b+c<=a || a+c<=b)
        printf("Invalid");
    else if(a==b && b==c)
        printf("Equilateral");
    else if(a==b || b==c || a==c)
        printf("Isosceles");
    else
        printf("Scalene");
    return 0;
}

#include <stdio.h>
int main()
{
    int a=5;
    int s=sizeof(a++);
    printf("%d %d",a,s);
    return 0;
}

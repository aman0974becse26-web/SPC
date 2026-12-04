#include <stdio.h>
int main()
{
    int id=101,pin=1234;
    if(id==101 && pin==4321)
        printf("Granted");
    else if(id==101)
        printf("Wrong PIN");
    else
        printf("Unknown");
    return 0;
}

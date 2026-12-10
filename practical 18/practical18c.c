#include <stdio.h>

int main()
{
    int i;

    printf("Using continue:\n");
    for(i = 1; i <= 5; i++)
    {
        if(i == 3)
            continue;

        printf("%d ", i);
    }

    printf("\n\nUsing break:\n");
    for(i = 1; i <= 5; i++)
    {
        if(i == 4)
            break;

        printf("%d ", i);
    }

    printf("\n\nUsing goto:\n");
    i = 1;

start:
    if(i <= 5)
    {
        printf("%d ", i);
        i++;
        goto start;
    }

    return 0;
}

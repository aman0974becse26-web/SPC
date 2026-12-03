#include <stdio.h>

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    switch (n > 0)
    {
        case 1:
            printf("Positive Number");
            break;

        case 0:
            if (n < 0)
                printf("Negative Number");
            else
                printf("Zero");
            break;
    }

    return 0;
}

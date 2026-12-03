#include <stdio.h>

int main()
{
    int n, temp, digit;
    int sum = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;

    for (; temp > 0; temp = temp / 10)
    {
        digit = temp % 10;
        sum = sum + digit * digit * digit;
    }

    if (sum == n)
        printf("%d is an Armstrong number", n);

    else
        printf("%d is not an Armstrong number", n);

    return 0;
}

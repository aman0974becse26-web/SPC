#include <stdio.h>

// Function to calculate factorial
void factorial()
{
    int n, i;
    long long fact = 1;

    printf("Enter a number for factorial: ");
    scanf("%d", &n);

    if (n < 0)
    {
        printf("Factorial is not defined for negative numbers.\n");
        return;
    }

    for (i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    printf("Factorial = %lld\n", fact);
}

// Function to check prime number
void prime()
{
    int n, i, flag = 0;

    printf("Enter a number to check prime: ");
    scanf("%d", &n);

    if (n <= 1)
    {
        printf("%d is not a prime number.\n", n);
        return;
    }

    for (i = 2; i < n; i++)
    {
        if (n % i == 0)
        {
            flag = 1;
            break;
        }
    }

    if (flag == 0)
        printf("%d is a prime number.\n", n);
    else
        printf("%d is not a prime number.\n", n);
}

// Function to swap two numbers
void swapping()
{
    int a, b, temp;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("Before swapping: a = %d, b = %d\n", a, b);

    temp = a;
    a = b;
    b = temp;

    printf("After swapping: a = %d, b = %d\n", a, b);
}

int main()
{
    factorial();

    prime();

    swapping();

    return 0;
}

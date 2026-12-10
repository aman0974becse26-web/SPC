#include <stdio.h>

int main()
{
    int a = 10, b = 3;
    int x = 5;

    // Arithmetic operators
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);

    // Relational operators
    printf("a > b = %d\n", a > b);
    printf("a == b = %d\n", a == b);

    // Logical operators
    printf("Logical AND = %d\n", (a > b) && (x > 2));
    printf("Logical OR = %d\n", (a < b) || (x > 2));
    printf("Logical NOT = %d\n", !(a > b));

    // Assignment
    x += 5;
    printf("Assignment = %d\n", x);

    // Increment and decrement
    x++;
    printf("Increment = %d\n", x);

    x--;
    printf("Decrement = %d\n", x);

    // Bitwise operators
    printf("Bitwise AND = %d\n", a & b);
    printf("Bitwise OR = %d\n", a | b);
    printf("Bitwise XOR = %d\n", a ^ b);
    printf("Left Shift = %d\n", a << 1);
    printf("Right Shift = %d\n", a >> 1);

    return 0;
}

#include <stdio.h>

int main(void)
{
    int a, b, c;

    printf("Enter first number: ");
    scanf("%i", &a);

    printf("Enter second number: ");
    scanf("%i", &b);

    printf("Enter third number: ");
    scanf("%i", &c);

    if (a == b && b == c)
    {
        printf("All numbers are equal\n");
    }
    else if (a >= b && a >= c)
    {
        if (a == b || a == c)
        {
            printf("There is a tie for largest (including first number)\n");
        }
        else
        {
            printf("First number is largest\n");
        }
    }
    else if (b >= a && b >= c)
    {
        if (b == a || b == c)
        {
            printf("There is a tie for largest (including second number)\n");
        }
        else
        {
            printf("Second number is largest\n");
        }
    }
    else
    {
        if (c == a || c == b)
        {
            printf("There is a tie for largest (including third number)\n");
        }
        else
        {
            printf("Third number is largest\n");
        }
    }
}

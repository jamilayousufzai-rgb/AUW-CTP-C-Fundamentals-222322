#include <stdio.h>

int main(void)
{
    int a, b;

    printf("Enter first number: ");
    scanf("%i", &a);

    printf("Enter second number: ");
    scanf("%i", &b);

    if (a > b)
    {
        printf("First number is larger\n");
    }
    else if (b > a)
    {
        printf("Second number is larger\n");
    }
    else
    {
        printf("Both numbers are equal\n");
    }
}

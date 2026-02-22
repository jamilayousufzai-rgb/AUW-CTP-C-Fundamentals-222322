#include <stdio.h>

int main(void)
{
    int n;

    printf("Enter a number: ");
    scanf("%i", &n);

    if (n == 0)
    {
        printf("Zero (even number)\n");
    }
    else if (n % 2 == 0)
    {
        printf("Even\n");
    }
    else
    {
        printf("Odd\n");
    }
}

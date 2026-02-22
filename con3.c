#include <stdio.h>

int main(void)
{
    int n;

    printf("Enter a number: ");
    scanf("%i", &n);

    if (n >= 1 && n <= 100)
    {
        printf("Number is in range (1–100)\n");
    }
    else
    {
        printf("Number is out of range\n");
    }
}

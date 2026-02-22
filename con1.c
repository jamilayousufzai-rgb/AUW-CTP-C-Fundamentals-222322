#include <stdio.h>

int main(void)
{
    int n;

    printf("Enter a number: ");
    scanf("%i", &n);

    if (n > 0)
    {
        printf("P\n");
    }
    else if (n < 0)
    {
        printf("N\n");
    }
    else
    {
        printf("Z\n");
    }
}

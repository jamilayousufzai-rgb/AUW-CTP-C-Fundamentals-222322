#include <stdio.h>

int main(void)
{
    int n;

    printf("Enter a number: ");
    scanf("%i", &n);

    for (int row = n; row >= 1; row--)
    {
        for (int col = 1; col <= row; col++)
        {
            printf("*");
        }
        printf("\n");
    }
}

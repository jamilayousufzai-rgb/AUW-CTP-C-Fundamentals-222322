#include <stdio.h>

int main(void)
{
    int n;

    printf("Enter a number: ");
    scanf("%i", &n);

    for (int row = 1; row <= n; row++)
    {
        for (int col = 1; col <= row; col++)
        {
            printf("%i", col);
        }
        printf("\n");
    }
}

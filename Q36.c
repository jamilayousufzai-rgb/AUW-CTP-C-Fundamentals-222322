#include <cs50.h>
#include <stdio.h>

int main(void)
{
    // Declare and initialize array
    int numbers[5] = {10, 20, 30, 40, 50};

    // Print array elements
    printf("Array Elements: ");

    for (int i = 0; i < 5; i++)
    {
        printf("%i ", numbers[i]);
    }

    printf("\n");
}

#include <stdio.h>

int main(void) {
    float number;  

    printf("Enter a float number: ");
    scanf("%f", &number);

    printf("You entered: %.2f\n", number);
    return 0;
}

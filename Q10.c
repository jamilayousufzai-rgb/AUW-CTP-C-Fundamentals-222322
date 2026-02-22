
#include <stdio.h>

int main(void) {
    char mychar;

    printf("Enter a character: ");
    scanf(" %c", &mychar);  // Take char input from user

    printf("You entered: %c\n", mychar);  // Print the char
    return 0;
}

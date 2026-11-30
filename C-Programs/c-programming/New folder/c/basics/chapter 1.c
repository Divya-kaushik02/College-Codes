#include <stdio.h>

int main() {
    char letter = 'A';
    int code = 97;

    // %c prints the character, %d prints the ASCII code
    printf("The ASCII code for %c is %d\n", letter, letter);
    printf("The character for ASCII code %d is %c\n", code, code);

    return 0;
}
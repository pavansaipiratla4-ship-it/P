#include <stdio.h>

int main() {
    char ch;

    printf("Enter a character: ");
    scanf(" %c", &ch);   // space before %c skips whitespace

    if (ch == 'P') {
        printf("PAVANSAI");
    } else {
        printf("You did not enter 'P'");
    }

    return 0;
}

#include <stdio.h>

int main() {
    char line[200];
    int i, lower = 0, upper = 0, digit = 0, special = 0;

    printf("Enter a line of text: ");
    scanf(" %[^\n]", line);

    for (i = 0; line[i] != '\0'; i++) {
        if (line[i] >= 'a' && line[i] <= 'z')
            lower++;
        else if (line[i] >= 'A' && line[i] <= 'Z')
            upper++;
        else if (line[i] >= '0' && line[i] <= '9')
            digit++;
        else if (line[i] != ' ')      /* spaces are not counted as special symbols */
            special++;
    }

    printf("Lowercase letters : %d\n", lower);
    printf("Uppercase letters : %d\n", upper);
    printf("Digits            : %d\n", digit);
    printf("Special symbols   : %d\n", special);
    return 0;
}
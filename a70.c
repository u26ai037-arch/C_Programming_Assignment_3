#include <stdio.h>
int isVowel(char c) {
    switch (c) {
        case 'a': case 'e': case 'i': case 'o': case 'u':
        case 'A': case 'E': case 'I': case 'O': case 'U':
            return 1;
        default:
            return 0;
    }
}
int main() {
    char c;
    printf("Enter a character: ");
    scanf(" %c", &c);
    if (isVowel(c)) printf("'%c' is a vowel\n", c);
    else printf("'%c' is not a vowel\n", c);
    return 0;
}
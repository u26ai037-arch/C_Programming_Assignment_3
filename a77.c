#include <stdio.h>
int main() {
    char s[200], t;
    int len = 0;
    printf("Enter a string: ");
    scanf(" %[^\n]", s);
    while (s[len] != '\0') len++;
    for (int i = 0, j = len - 1; i < j; i++, j--) {
        t = s[i]; s[i] = s[j]; s[j] = t;
    }
    printf("Reversed string: %s\n", s);
    return 0;
}
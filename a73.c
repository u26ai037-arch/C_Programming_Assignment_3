#include <stdio.h>
int main() {
    char s[200];
    int len = 0;
    printf("Enter a string: ");
    scanf(" %[^\n]", s);
    while (s[len] != '\0') len++;
    printf("Length = %d\n", len);
    return 0;
}
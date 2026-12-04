#include <stdio.h>
int main() {
    char s1[100], s2[100];
    int i = 0;
    printf("Enter first string: ");
    scanf(" %[^\n]", s1);
    printf("Enter second string: ");
    scanf(" %[^\n]", s2);
    while (s1[i] != '\0' && s1[i] == s2[i]) i++;
    if (s1[i] == s2[i]) printf("Strings are equal\n");
    else if (s1[i] > s2[i]) printf("First string is greater\n");
    else printf("Second string is greater\n");
    return 0;
}
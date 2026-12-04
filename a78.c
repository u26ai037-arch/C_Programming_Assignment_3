#include <stdio.h>
#include <string.h>

int main() {
    char s1[100], s2[100], copy[100], rev[100];
    int len, i, j;

    printf("Enter first string: ");
    scanf(" %[^\n]", s1);
    printf("Enter second string: ");
    scanf(" %[^\n]", s2);

    /* Length */
    printf("\nLength of first string  = %d\n", (int)strlen(s1));
    printf("Length of second string = %d\n", (int)strlen(s2));

    /* Copy */
    strcpy(copy, s1);
    printf("Copy of first string    = %s\n", copy);

    /* Compare */
    if (strcmp(s1, s2) == 0)
        printf("Both strings are equal\n");
    else
        printf("Strings are not equal\n");

    /* Reverse (strrev is not standard, so we use strlen and a loop) */
    len = strlen(s1);
    for (i = 0, j = len - 1; j >= 0; i++, j--)
        rev[i] = s1[j];
    rev[i] = '\0';
    printf("Reverse of first string = %s\n", rev);

    /* Concatenate (done last because it changes s1) */
    strcat(s1, s2);
    printf("After concatenation     = %s\n", s1);

    return 0;
}
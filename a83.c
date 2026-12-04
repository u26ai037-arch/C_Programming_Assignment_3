#include <stdio.h>

int main() {
    char str[200];
    int i, chars = 0, words = 0;

    printf("Enter a string: ");
    scanf(" %[^\n]", str); 

    for (i = 0; str[i] != '\0'; i++) {
        chars++;                                  
       
        if (str[i] != ' ' && (str[i + 1] == ' ' || str[i + 1] == '\0'))
            words++;
    }

    printf("Total characters (including spaces) = %d\n", chars);
    printf("Total words = %d\n", words);
    return 0;
}
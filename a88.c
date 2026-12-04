#include <stdio.h>
#include <string.h>

int main() {
    char names[20][50], temp[50];
    int n, i, j;

    printf("How many names? ");
    scanf("%d", &n);

    printf("Enter %d names (one per line):\n", n);
    for (i = 0; i < n; i++) {
        scanf(" %[^\n]", names[i]);
    }

    /* Bubble sort using strcmp */
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (strcmp(names[j], names[j + 1]) > 0) {
                strcpy(temp, names[j]);
                strcpy(names[j], names[j + 1]);
                strcpy(names[j + 1], temp);
            }
        }
    }

    printf("\nNames in alphabetical order:\n");
    for (i = 0; i < n; i++) {
        printf("%s\n", names[i]);
    }

    return 0;
}
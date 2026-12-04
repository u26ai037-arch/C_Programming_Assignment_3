#include <stdio.h>
int stringLength(char s[]) {
    int i = 0;
    while (s[i] != '\0') i++;
    return i;
}
int main() {
    char line[200];
    printf("Enter a line of text: ");
    fgets(line, sizeof(line), stdin);
    int len = stringLength(line);
    if (len > 0 && line[len - 1] == '\n') {  
        line[len - 1] = '\0';
        len--;
    }
    printf("Length = %d\n", len);
    return 0;
}
#include <stdio.h>
void exchange(int *x, int *y) {
    int t = *x;
    *x = *y;
    *y = t;
}
int main() {
    int x, y;
    printf("Enter x and y: ");
    scanf("%d %d", &x, &y);
    printf("Before: x = %d, y = %d\n", x, y);
    exchange(&x, &y);
    printf("After : x = %d, y = %d\n", x, y);
    return 0;
}
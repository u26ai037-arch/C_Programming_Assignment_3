#include <stdio.h>
int findMax(int a[], int n) {
    int max = a[0];
    for (int i = 1; i < n; i++)
        if (a[i] > max) max = a[i];
    return max;
}
void readArray(int a[], int n) {
    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
}
int main() {
    int n, a[100];
    printf("Enter n: ");
    scanf("%d", &n);
    readArray(a, n);
    printf("Maximum = %d\n", findMax(a, n));
    return 0;
}
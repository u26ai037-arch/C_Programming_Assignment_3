#include <stdio.h>
int isArmstrong(int n) {
    int original = n, digits = 0, sum = 0, t = n;
    while (t > 0) { digits++; t /= 10; }
    while (n > 0) {
        int d = n % 10, p = 1;
        for (int i = 0; i < digits; i++) p *= d;
        sum += p;
        n /= 10;
    }
    return sum == original;
}
int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    if (isArmstrong(n)) printf("%d is an Armstrong number\n", n);
    else printf("%d is not an Armstrong number\n", n);
    return 0;
}
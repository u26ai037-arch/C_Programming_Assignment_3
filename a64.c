#include <stdio.h>
void fibonacci(int n) {
    long long a = 0, b = 1, next;
    for (int i = 0; i < n; i++) {
        printf("%lld ", a);
        next = a + b;
        a = b;
        b = next;
    }
    printf("\n");
}
int main() {
    int tests[] = {5, 10, 15};
    for (int i = 0; i < 3; i++) {
        printf("N = %d: ", tests[i]);
        fibonacci(tests[i]);
    }
    return 0;
}
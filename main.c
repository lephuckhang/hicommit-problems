#include <stdio.h>

int main(void) {
    int n; long long p = 1;
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        p *= i;
    }
    printf("%lld", p);
    return 0;
}
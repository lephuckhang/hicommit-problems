#include <stdio.h>

int main(void) {
    int n;
    long long s = 0;

    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        s += i;
    }

    printf("%lld", s);

    return 0;
}
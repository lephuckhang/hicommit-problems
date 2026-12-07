#include <stdio.h>
int main(void) {
    int n, x;
    int positive = 0, negative = 0, zero = 0;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &x);
        if (x > 0) positive++;
        else if (x < 0) negative++;
        else zero++;
    }
    printf("%d %d %d", positive, negative, zero);
    return 0;
}
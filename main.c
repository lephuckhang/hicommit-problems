#include <stdio.h>

int main(void) {
    int a, b;
    scanf("%d%d", &a, &b);

    while (b != 0) {
        a = b;
        int r = a % b;
        b = r;
    }

    printf("%d", a);
    return 0;
}
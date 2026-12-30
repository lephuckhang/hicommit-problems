#include <stdio.h>

double average(int a, int b, int c) {
    return (a + 2*b + 3*c) / 6.0;
}

int main(void) {
    int a, b, c;
    scanf("%d%d%d", &a, &b, &c);

    int result = average(a, b, c);
    printf("%.2f", (double)result);
    return 0;
}
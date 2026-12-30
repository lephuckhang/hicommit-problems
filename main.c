#include <stdio.h>

double average(int a, int b, int c) {
    return (3*a + 2*b + c) / 6.0;
}

int main(void) {
    int a, b, c;
    scanf("%d%d%d", &a, &b, &c);

    double result = average(a, b, c);
    printf("%.2f", result);
    return 0;
}
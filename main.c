#include <stdio.h>

double average(int a, int b, int c) {
    return (a + 2*b + 3*c) / 6.0;
}

int main(void) {
    int a, b, c;
    scanf("%d%d%d", &a, &b, &c);

    average(a, b, c);
    double result = (a + 2*b + 3*c) / 6.0;

    printf("%.2f", result);
    return 0;
}
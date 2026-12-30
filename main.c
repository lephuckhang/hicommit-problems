#include <stdio.h>

double average(int a, int b, int c) {
    int sum = a + 2*b + 3*c;
    return (double)sum / 6;
}

int main(void) {
    int a, b, c;
    scanf("%d%d%d", &a, &b, &c);

    double result = average(a, b, c);
    printf("%.2f", result);
    return 0;
}
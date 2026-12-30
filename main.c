#include <stdio.h>

int digitSum(int n) {
    int sum = 0;
    while (n > 0) {
        sum += n % 10;
        n /= 10;
    }
    return sum;
}

int main(void) {
    int a, b;
    scanf("%d%d", &a, &b);

    int s1 = digitSum(a);
    int s2 = 0;

    while (b > 0) {
        s2 += b % 10;
        b /= 10;
    }

    printf("%d %d", s1, s2);

    return 0;
}
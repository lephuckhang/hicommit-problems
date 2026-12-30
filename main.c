#include <stdio.h>

int digitSum(int n);

int main(void) {
    int a, b;
    scanf("%d%d", &a, &b);

    int s1 = digitSum(a);
    int s2 = digitSum(b);
    printf("%d %d\n", s1, s2);

    return 0;
}

int digitSum(int n) {
    int sum = 0;

    do {
        sum += n % 10;
        n /= 10;
    } while (n > 0);

    return sum;
}
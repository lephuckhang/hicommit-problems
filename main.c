#include <stdio.h>

int digitSum(int n) {
    static int sum = 0;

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
    int s2 = digitSum(b);
    printf("%d %d", s1, s2);

    return 0;
}
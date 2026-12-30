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

    for (int i = 0; i < 2; ++i) {
        int n = (i == 0) ? a : b;
        int sum = digitSum(n);

        printf(i == 0 ? "%d " : "%d", sum);
    }

    return 0;
}
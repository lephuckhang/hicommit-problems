#include <stdio.h>

void reverseInput(int n) {
    if (n == 0)
        return;

    int x;

    scanf("%d", &x);

    reverseInput(n - 1);

    if (n > 1)
        printf(" ");

    printf("%d", x);
}

int main(void) {
    int n;

    scanf("%d", &n);

    reverseInput(n);

    printf("\n");

    return 0;
}
#include <stdio.h>
int main(void) {
    int m, n;
    scanf("%d%d", &m, &n);
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            printf("*");
        }
        /* missing separator */
    }
    return 0;
}
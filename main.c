#include <stdio.h>

void sortArray(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int k = i;

        for (int j = i + 1; j < n; j++)
            if (a[j] < a[k])
                k = j;

        int temp = a[i];
        a[i] = a[k];
        a[k] = temp;
    }
}

int main(void) {
    int n, a[100];
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    sortArray(a, n);

    for (int i = 0; i < n; i++)
        printf("%s%d", i ? " " : "", a[i]);

    printf("\n");
    return 0;
}
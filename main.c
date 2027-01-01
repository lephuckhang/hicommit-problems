#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int val;
    struct Node *next;
} Node;

int main(void) {
    int n, x, found = 0;
    Node *head = NULL, *tail = NULL;

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        Node *q = malloc(sizeof *q);

        if (!q) {
            while (head) {
                q = head;
                head = head->next;
                free(q);
            }
            return 1;
        }

        scanf("%d", &q->val);
        q->next = NULL;

        if (tail)
            tail->next = q;
        else
            head = q;

        tail = q;
    }

    scanf("%d", &x);

    int i = 0;

    while (head) {
        Node *q = head;

        if (q->val == x) {
            if (found) printf(" ");
            printf("%d", i);
            found = 1;
        }

        head = q->next;
        free(q);
        i++;
    }

    if (!found) printf("-1");
    printf("\n");
    return 0;
}
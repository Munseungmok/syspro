#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

void addq(struct node *head, struct node *tail, int data) {
    struct node *n = malloc(sizeof(struct node));
    struct node *cur = head;
    (void)tail;                  /* tail is passed by value, so it is not used here */
    n->data = data;
    n->next = NULL;
    while (cur->next != NULL)    /* find the last node */
        cur = cur->next;
    cur->next = n;
}

int delete(struct node *head, struct node *tail) {
    struct node *n = head->next;
    int d;
    (void)tail;
    if (n == NULL) return -1;    /* queue is empty */
    d = n->data;
    head->next = n->next;
    free(n);
    return d;
}

/* print values from front to back */
void print_queue(struct node *head) {
    struct node *cur;
    for (cur = head->next; cur != NULL; cur = cur->next)
        printf("%d\n", cur->data);
}

int main(void) {
    struct node head = {0, NULL};
    struct node *tail = &head;
    int x;

    while (scanf("%d", &x) == 1 && x > 0)   /* stop at a non-natural value */
        addq(&head, tail, x);

    printf("Print queue\n");
    print_queue(&head);
    return 0;
}

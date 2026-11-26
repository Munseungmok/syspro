#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

/* top is a dummy head; top->next is the top of the stack */
void push(struct node *top, int data) {
    struct node *n = malloc(sizeof(struct node));
    n->data = data;
    n->next = top->next;         /* link the old top below the new node */
    top->next = n;               /* new node becomes the top */
}

int pop(struct node *top) {
    struct node *n = top->next;
    int d;
    if (n == NULL) return -1;    /* stack is empty */
    d = n->data;
    top->next = n->next;
    free(n);
    return d;
}

/* print values from top to bottom */
void print_stack(struct node *top) {
    struct node *cur;
    for (cur = top->next; cur != NULL; cur = cur->next)
        printf("%d\n", cur->data);
}

int main(void) {
    struct node top = {0, NULL};  /* dummy head */
    int x;

    while (scanf("%d", &x) == 1 && x > 0)   /* stop at a non-natural value */
        push(&top, x);

    printf("Print stack\n");
    print_stack(&top);
    return 0;
}

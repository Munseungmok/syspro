#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct student {
    int id;
    char *name;                 /* name is allocated separately */
    struct student *next;       /* points to the next student */
};

int main(void) {
    struct student *head = NULL;  /* front of the list */
    struct student *p, *cur;
    int id;
    int count = 0;                /* number of students entered */
    char buf[50];

    printf("Enter ID and name (non-number to stop):\n");
    while (scanf("%d", &id) == 1) {
        scanf("%49s", buf);

        p = malloc(sizeof(struct student));
        p->id = id;
        p->name = malloc(strlen(buf) + 1);
        strcpy(p->name, buf);

        p->next = head;         /* insert at the front */
        head = p;
        count++;
    }

    printf("\n--- Reverse order ---\n");
    for (cur = head; cur != NULL; cur = cur->next)
        printf("ID: %d  Name: %s\n", cur->id, cur->name);

    printf("Total %d students.\n", count);

    /* free all memory */
    while (head != NULL) {
        cur = head;
        head = head->next;
        free(cur->name);
        free(cur);
    }
    return 0;
}

#include <stdio.h>
#include <stdlib.h>

struct student {
    int id;
    char name[20];
};

int main(void) {
    int n, i;
    struct student *s;

    printf("Enter number of students: ");
    if (scanf("%d", &n) != 1 || n <= 0) {      /* 0 or less is invalid */
        fprintf(stderr, "Error: number of students must be 1 or more.\n");
        return 1;
    }

    s = malloc(sizeof(struct student) * n);    /* allocate space for n students */
    if (s == NULL) {
        fprintf(stderr, "Error: memory allocation failed.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("Enter ID and name for student %d: ", i + 1);
        scanf("%d %19s", &s[i].id, s[i].name);
    }

    printf("\n--- Reverse order ---\n");
    for (i = n - 1; i >= 0; i--)               /* print from the last one */
        printf("ID: %d  Name: %s\n", s[i].id, s[i].name);

    free(s);                                   /* release memory */
    return 0;
}

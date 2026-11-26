#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    char *p, *q;
    char str[100] = "Do you like Linux?";   /* big enough for memmove */

    /* 1. malloc a large buffer, then copy with memcpy */
    p = malloc(100);
    if (p == NULL) {
        fprintf(stderr, "Error: memory allocation failed.\n");
        return 1;
    }
    memcpy(p, str, strlen(str) + 1);
    printf("%s\n", p);

    /* 2. memset: change the 12th character (index 12, 'L') to 'l' */
    memset(p + 12, 'l', 1);
    printf("%s\n", p);

    /* 3. memchr: find the first 'l' and print from there */
    q = memchr(p, 'l', strlen(p));
    if (q != NULL)
        printf("%s\n", q);

    /* 4. memmove: move 11 chars from index 6 to index 11 (matches the sample output) */
    memmove(str + 11, str + 6, 11);
    printf("%s\n", str);

    free(p);
    return 0;
}

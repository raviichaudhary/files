#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int *p = (int *) calloc(3, sizeof(int));
    p[0] = 5;
    p[1] = 10;
    p[2] = 15;

    p = (int *) realloc(p, 5 * sizeof(int));
    p[3] = p[0] + p[1];
    p[4] = p[2] * 2;

    for (int i = 0; i < 5; i++) {
        printf("%d ", *(p + i));
    }
    printf("\n");

    free(p);
    p = NULL;
    return 0;
}

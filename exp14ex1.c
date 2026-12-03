#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n = 4;
    int *m_ptr = (int *) malloc(n * sizeof(int));
    int *c_ptr = (int *) calloc(n, sizeof(int));

    if (m_ptr == NULL || c_ptr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    printf("Values inside malloc memory (Garbage):\n");
    for (int i = 0; i < n; i++) {
        printf("m_ptr[%d] = %d  ", i, m_ptr[i]);
    }

    printf("\n\nValues inside calloc memory (All Zeros):\n");
    for (int i = 0; i < n; i++) {
        printf("c_ptr[%d] = %d  ", i, c_ptr[i]);
    }
    printf("\n");

    free(m_ptr);
    free(c_ptr);
    m_ptr = NULL;
    c_ptr = NULL;
    return 0;
}

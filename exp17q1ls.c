#include <stdio.h>

#define DEBUG 1
#define SQUARE(x) x * x
#define SQUARE_SAFE(x) ((x) * (x))

static inline int cube(int x) {
    return x * x * x;
}

int main(void) {

    printf("Unsafe SQUARE(2+3)      = %d (Wrong! Evaluated 2+3*2+3 = 11)\n", SQUARE(2 + 3));
    printf("Safe   SQUARE_SAFE(2+3) = %d (Correct!)\n\n", SQUARE_SAFE(2 + 3));

#ifdef DEBUG
    printf("[DEBUG MODE]: Diagnostic logging is currently ACTIVE.\n");
#else
    printf("[RELEASE MODE]: Standard production execution.\n");
#endif

    printf("Inline cube(%d)          = %d\n", 4, cube(4));
    return 0;
}

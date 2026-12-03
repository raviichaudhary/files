#include <stdio.h>

enum Code { ALPHA = 2, BETA, GAMMA = 10, DELTA };

struct BitBox {
    unsigned int a : 2;
    unsigned int b : 3;
};

union Shared {
    int x;
    int y;
};

int main(void) {
    struct BitBox box = {5, 6};
    union Shared u;

    u.x = BETA + DELTA;
    u.y = u.y + 5;

    printf("BETA = %d, DELTA = %d\n", BETA, DELTA);
    printf("box.a = %u, box.b = %u\n", box.a, box.b);
    printf("u.x = %d, u.y = %d\n", u.x, u.y);
    return 0;
}

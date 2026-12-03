#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    if (argc < 2) {
        printf("NO_ARGS\n");
        return 0;
    }

    int res = 0;
    for (int i = 1; i < argc; i++) {
        int val = atoi(argv[i]);
        if (val % 2 == 0) {
            res += val;
        } else {
            res -= val;
        }
    }
    printf("Result = %d\n", res);
    return 0;
}

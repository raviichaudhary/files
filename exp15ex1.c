#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    printf("Total Arguments Received (argc) = %d\n\n", argc);

    // Printing all arguments with their vector index
    for (int i = 0; i < argc; i++) {
        printf("argv[%d] = %s\n", i, argv[i]);
    }
    return 0;
}

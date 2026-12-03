#include <stdio.h>

int x = 100;

int main(void) {
    printf("1. Global x accessed in main: %d\n", x);

    int x = 50;
    printf("2. Local x in main: %d\n", x);

    {
        int x = 10;
        printf("3. Inner block x: %d\n", x);
    }

    printf("4. Back to main's x: %d\n", x);
    return 0;
}

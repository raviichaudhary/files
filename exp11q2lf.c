#include <stdio.h>

int x = 10;

void mystery_func(int y) {
    static int count = 1;
    auto int temp = 5;

    count = count + y;
    temp  = temp + y;
    x     = x + count;

    printf("count = %d, temp = %d, x = %d\n", count, temp, x);
}

int main(void) {
    int x = 2;
    mystery_func(x);
    mystery_func(x + 1);
    printf("Finally in main, x = %d\n", x);
    return 0;
}

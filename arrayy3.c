#include <stdio.h>

void functionB(int y) {
    int z = y * 2;
    printf("Inside functionB, z = %d\n", z);
}

void functionA(int x) {
    int a = x + 10;
    functionB(a);
}

int main() {
    int start = 5;
    functionA(start);
    return 0;
}

#include <stdio.h>
void swap(int *a, int *b) {
    *a = *a + *b;     // a now holds sum
    *b = *a - *b;     // b gets original a
    *a = *a - *b;     // a gets original b
}
int main() {
    int x = 10, y = 20;
    int *px = &x, *py = &y;
    printf("Before: x=%d, y=%d\n", x, y);
    swap(px, py);
    printf("After: x=%d, y=%d\n", x, y);
    printf("*px=%d, *py=%d\n", *px, *py);
    return 0;
}

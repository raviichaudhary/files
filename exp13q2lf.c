#include <stdio.h>

struct Box
{
    int width;
    int height;
};

int main(void)
{
    int arr[4] = {10, 20, 30, 40};
    int *p = arr;

    int val1 = *p++;
    int val2 = (*p)++;
    int val3 = *++p;

    struct Box b = {5, 8};
    struct Box *bp = &b;

    bp->width = bp->height + *p;

    printf("val1 = %d, val2 = %d, val3 = %d\n",
           val1, val2, val3);

    printf("arr[0]=%d, arr[1]=%d, arr[2]=%d\n",
           arr[0], arr[1], arr[2]);

    printf("Box: width = %d, height = %d\n",
           bp->width, bp->height);

    return 0;
}

#include <stdio.h>

int calculateArea(int l, int b)
{
    return l * b;
}

int calculatePerimeter(int l, int b)
{
    return 2 * (l + b);
}

int main()
{
    int length, breadth;

    printf("Enter length: ");
    scanf("%d", &length);

    printf("Enter breadth: ");
    scanf("%d", &breadth);

    printf("Area of rectangle = %d\n",
           calculateArea(length, breadth));

    printf("Perimeter of rectangle = %d\n",
           calculatePerimeter(length, breadth));

    return 0;
}

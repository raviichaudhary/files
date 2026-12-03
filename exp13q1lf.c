#include <stdio.h>

int main()
{
    int n, i, temp;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Invalid array size.\n");
        return 0;
    }

    int arr[n];

    int *ptr = arr;

    printf("Enter %d elements: ", n);

    for (i = 0; i < n; i++)
    {
        scanf("%d", ptr + i);
    }

    int *left = arr;
    int *right = arr + n - 1;

    while (left < right)
    {
        temp = *left;
        *left = *right;
        *right = temp;

        left++;
        right--;
    }

    printf("Reversed array: ");

    for (i = 0; i < n; i++)
    {
        printf("%d ", *(arr + i));
    }

    printf("\n");

    return 0;
}

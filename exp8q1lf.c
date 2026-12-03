#include <stdio.h>

int main()
{
    int arr[5];
    int i, j, temp;
    int search, found = 0, comparisons = 0;

    printf("Enter 5 marks: ");
    for (i = 0; i < 5; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("\nSorting Process:\n");

    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4 - i; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }

        printf("Pass %d: ", i + 1);

        for (j = 0; j < 5; j++)
        {
            printf("%d ", arr[j]);
        }

        printf("\n");
    }

    printf("\nSorted Array: ");
    for (i = 0; i < 5; i++)
    {
        printf("%d ", arr[i]);
    }

    printf("\n\nEnter mark to search: ");
    scanf("%d", &search);

    for (i = 0; i < 5; i++)
    {
        comparisons++;

        if (arr[i] == search)
        {
            found = 1;
            printf("Found at index %d.\n", i);
            break;
        }
    }

    if (found == 0)
    {
        printf("Mark not found.\n");
    }

    printf("Total comparisons made: %d\n", comparisons);

    return 0;
}

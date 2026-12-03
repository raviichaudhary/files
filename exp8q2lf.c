#include <stdio.h>

int main()
{
    int matrix[3][3];
    int i, j, sum = 0;

    printf("Enter 3x3 matrix:\n");

    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }

    printf("\nTranspose:\n");

    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf("%d ", matrix[j][i]);
        }
        printf("\n");
    }

    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            if (i == 0 || i == 2 || j == 0 || j == 2)
            {
                sum = sum + matrix[i][j];
            }
        }
    }

    printf("\nBoundary Elements Sum = %d\n", sum);

    return 0;
}

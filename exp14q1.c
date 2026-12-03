#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, i;
    float *ptr, sum = 0, avg, highest, lowest;

    printf("How many students are in the class? ");
    scanf("%d", &n);

    if(n <= 0)
    {
        printf("Invalid number of students");
        return 0;
    }

    ptr = (float *)malloc(n * sizeof(float));

    if(ptr == NULL)
    {
        printf("Memory allocation failed");
        return 1;
    }

    for(i = 0; i < n; i++)
    {
        printf("Enter marks of student %d: ", i + 1);
        scanf("%f", &ptr[i]);
    }

    highest = lowest = ptr[0];

    for(i = 0; i < n; i++)
    {
        sum += ptr[i];

        if(ptr[i] > highest)
            highest = ptr[i];

        if(ptr[i] < lowest)
            lowest = ptr[i];
    }

    avg = sum / n;

    printf("\nClass Average = %.2f", avg);
    printf("\nHighest Mark = %.2f", highest);
    printf("\nLowest Mark = %.2f", lowest);

    free(ptr);
    ptr = NULL;

    return 0;
}

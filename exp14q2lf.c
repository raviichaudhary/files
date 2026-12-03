#include <stdio.h>
#include <stdlib.h>

void demonstrate_leak(void)
{
    int *ptr = (int *)malloc(1000 * sizeof(int));

    if (ptr == NULL)
    {
        printf("Memory allocation failed.\n");
        return;
    }

    printf("Memory allocated at address: %p\n", (void *)ptr);

    printf("Memory leak demonstration: memory not freed.\n");
}

void demonstrate_dangling(void)
{
    int *ptr = (int *)malloc(sizeof(int));

    if (ptr == NULL)
    {
        printf("Memory allocation failed.\n");
        return;
    }

    *ptr = 500;

    printf("\nValue stored = %d\n", *ptr);
    printf("Address before free = %p\n", (void *)ptr);

    free(ptr);


    ptr = NULL;

    if (ptr == NULL)
    {
        printf("Pointer set to NULL after free.\n");
        printf("This prevents accidental dereferencing through ptr.\n");
    }
}

int main(void)
{
    int i;

    printf("--- Memory Leak Demonstration ---\n");

    for (i = 0; i < 3; i++)
    {
        printf("\nAllocation %d:\n", i + 1);
        demonstrate_leak();
    }

    printf("\n--- Dangling Pointer Demonstration ---\n");

    demonstrate_dangling();

    return 0;
}

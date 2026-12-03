#include <stdio.h>

int main()
{
    char str[100];
    int i = 0, length = 0;

    printf("Enter a string: ");
    scanf("%s", str);

    // Calculate length manually
    while (str[i] != '\0')
    {
        length++;
        i++;
    }

    printf("Length of string = %d\n", length);

    // Print string in reverse
    printf("Reversed String = ");
    for (i = length - 1; i >= 0; i--)
    {
        printf("%c", str[i]);
    }

    printf("\n");

    return 0;
}

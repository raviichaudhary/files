#include <stdio.h>
#include <string.h>

int main()
{
    char str1[100];
    char str2[100];

    printf("Enter String 1: ");
    scanf("%s", str1);

    printf("Enter String 2: ");
    scanf("%s", str2);

    // Find and print lengths
    printf("Length of String 1: %d\n", strlen(str1));
    printf("Length of String 2: %d\n", strlen(str2));

    // Compare strings
    if (strcmp(str1, str2) == 0)
    {
        printf("Strings are equal.\n");
    }
    else
    {
        printf("Strings are NOT equal.\n");
    }

    // Concatenate str2 into str1
    strcat(str1, str2);
    printf("After Concatenation: %s\n", str1);

    // Copy a new string into str2
    strcpy(str2, "Computer");
    printf("After strcpy(), String 2: %s\n", str2);

    return 0;
}

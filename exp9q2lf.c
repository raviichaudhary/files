#include <stdio.h>
#include <string.h>

int main()
{
    char str1[200], str2[100];

    printf("Enter String 1: ");
    scanf("%99s", str1);

    printf("Enter String 2: ");
    scanf("%99s", str2);

    printf("Length of String 1: %lu\n", strlen(str1));
    printf("Length of String 2: %lu\n", strlen(str2));

    if (strcmp(str1, str2) == 0)
    {
        printf("Strings are equal.\n");
    }
    else
    {
        printf("Strings are NOT equal.\n");
    }

    strcat(str1, str2);
    printf("After Concatenation: %s\n", str1);

    strcpy(str2, "Orange");
    printf("After strcpy, String 2: %s\n", str2);

    return 0;
}

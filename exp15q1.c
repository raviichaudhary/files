#include <stdio.h>
#include <string.h>

int main(int argc, char *argv[])
{
    int i;
    int total = 0;

    if (argc < 2)
    {
        printf("No words entered!\n");
        printf("Usage: %s word1 word2 word3 ...\n", argv[0]);
        return 0;
    }

    printf("Command Line Arguments:\n\n");

    for (i = 1; i < argc; i++)
    {
        int length = strlen(argv[i]);

        printf("Word: %s\n", argv[i]);
        printf("Length: %d\n", length);
        printf("First Character: %c\n", argv[i][0]);
        printf("--------------------\n");

        total = total + length;
    }

    printf("Total number of characters: %d\n", total);

    return 0;
}

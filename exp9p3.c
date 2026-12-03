#include <stdio.h>

int main()
{
    char str[100];
    int i = 0, len = 0;
    int flag = 1;

    printf("Enter a string: ");
    scanf("%s", str);

    // Find length manually
    while (str[i] != '\0')
    {
        len++;
        i++;
    }

    // Compare characters from both ends
    for (i = 0; i < len / 2; i++)
    {
        if (str[i] != str[len - 1 - i])
        {
            flag = 0;
            break;
        }
    }

    if (flag == 1)
    {
        printf("The string is a Palindrome.\n");
    }
    else
    {
        printf("The string is not a Palindrome.\n");
    }

    return 0;
}

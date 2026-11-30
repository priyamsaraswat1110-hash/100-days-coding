//Find the longest word in a sentence.
#include <stdio.h>

int main()
{
    char str[200], longest[100];
    int i = 0, j = 0;
    int length = 0, maxLength = 0;
    int start = 0, maxStart = 0;

    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);

    while (str[i] != '\0')
    {
        if (str[i] != ' ' && str[i] != '\n')
        {
            length++;
        }
        else
        {
            if (length > maxLength)
            {
                maxLength = length;
                maxStart = start;
            }

            length = 0;
            start = i + 1;
        }

        i++;
    }

    /* Check the last word */
    if (length > maxLength)
    {
        maxLength = length;
        maxStart = start;
    }

    /* Copy longest word */
    for (i = 0; i < maxLength; i++)
    {
        longest[i] = str[maxStart + i];
    }

    longest[i] = '\0';

    printf("Longest word = %s\n", longest);
    printf("Length = %d\n", maxLength);

    return 0;
}
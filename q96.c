//Reverse each word in a sentence without changing the word order.
#include <stdio.h>

int main()
{
    char str[100];
    char temp;
    int i, start, end;

    printf("Enter a sentence: ");
    fgets(str, 100, stdin);

    start = 0;

    for (i = 0; str[i] != '\0'; i++)
    {
        if (str[i] == ' ' || str[i] == '\n')
        {
            end = i - 1;

            while (start < end)
            {
                temp = str[start];
                str[start] = str[end];
                str[end] = temp;

                start++;
                end--;
            }

            start = i + 1;
        }
    }

    /* Reverse the last word if there is no newline */
    end = i - 1;

    while (start < end)
    {
        temp = str[start];
        str[start] = str[end];
        str[end] = temp;

        start++;
        end--;
    }

    printf("Result: %s", str);

    return 0;
}
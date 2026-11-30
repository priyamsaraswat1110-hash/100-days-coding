//Write a program to take a string s as input. The task is to find the length of the longest substring without repeating characters. Print the length as output.
#include <stdio.h>
#include <string.h>

int main()
{
    char s[100];
    int i, j, k;
    int maxLength = 0, length;

    printf("Enter a string: ");
    scanf("%s", s);

    for(i = 0; s[i] != '\0'; i++)
    {
        length = 0;

        for(j = i; s[j] != '\0'; j++)
        {
            // Check if s[j] is already present
            for(k = i; k < j; k++)
            {
                if(s[k] == s[j])
                    break;
            }

            if(k != j)
                break;

            length++;
        }

        if(length > maxLength)
            maxLength = length;
    }

    printf("%d\n", maxLength);

    return 0;
}
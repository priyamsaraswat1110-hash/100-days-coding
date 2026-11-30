//rite a Program to take a positive integer n as input, and find the pivot integer x such that the sum of 
//all elements between 1 and x inclusively equals the sum of all elements between x and n inclusively. Print the pivot integer x. If no such integer exists, print -1. Assume that it is guaranteed that there will be at most one pivot integer for the given input.
#include <stdio.h>

int main()
{
    char str[100];
    int i, j, k, n = 0;

    printf("Enter a string: ");
    scanf("%s", str);

    /* Find length of string */
    while (str[n] != '\0')
    {
        n++;
    }

    printf("Substrings are:\n");

    for (i = 0; i < n; i++)
    {
        for (j = i; j < n; j++)
        {
            for (k = i; k <= j; k++)
            {
                printf("%c", str[k]);
            }
            printf("\n");
        }
    }

    return 0;
}
//Reverse a string.
#include <stdio.h>

int main()
{
    char str[100], reverse[100];
    int i = 0, length = 0, j;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    // Find length of string
    while(str[length] != '\0' && str[length] != '\n')
    {
        length++;
    }

    // Reverse the string
    for(i = length - 1, j = 0; i >= 0; i--, j++)
    {
        reverse[j] = str[i];
    }

    reverse[j] = '\0';

    printf("Reversed string: %s\n", reverse);

    return 0;
}
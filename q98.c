//Print initials of a name with the surname displayed in full.
#include <stdio.h>
#include <string.h>

int main()
{
    char name[100];
    int i, lastSpace = -1;

    printf("Enter full name: ");
    fgets(name, 100, stdin);

    /* Remove newline */
    name[strcspn(name, "\n")] = '\0';

    /* Find the last space */
    for (i = 0; name[i] != '\0'; i++)
    {
        if (name[i] == ' ')
        {
            lastSpace = i;
        }
    }

    /* Print first initial */
    printf("%c. ", name[0]);

    /* Print middle initials */
    for (i = 0; i < lastSpace; i++)
    {
        if (name[i] == ' ' && i + 1 < lastSpace)
        {
            printf("%c. ", name[i + 1]);
        }
    }

    /* Print surname */
    printf("%s\n", &name[lastSpace + 1]);

    return 0;
}
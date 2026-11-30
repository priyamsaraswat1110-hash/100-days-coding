//Print the initials of a name.
#include <stdio.h>

int main()
{
    char name[100];
    int i;

    printf("Enter your full name: ");
    fgets(name, 100, stdin);

    /* First character is the first initial */
    if (name[0] != '\0' && name[0] != ' ')
    {
        printf("%c", name[0]);
    }

    /* Character after a space is an initial */
    for (i = 0; name[i] != '\0'; i++)
    {
        if (name[i] == ' ' && name[i + 1] != ' ' &&
            name[i + 1] != '\0' && name[i + 1] != '\n')
        {
            printf("%c", name[i + 1]);
        }
    }

    printf("\n");

    return 0;
}
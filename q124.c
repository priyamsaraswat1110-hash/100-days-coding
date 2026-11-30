//Take two filenames from the user – a source file and a destination file. Copy all the content from the source file to the destination file using fgetc() and fputc().
#include <stdio.h>

int main()
{
    FILE *fp1;
    FILE *fp2;

    char source[50];
    char destination[50];
    int ch;

    printf("Enter source filename: ");
    scanf("%s", source);

    printf("Enter destination filename: ");
    scanf("%s", destination);

    fp1 = fopen(source, "r");

    if (fp1 == NULL)
    {
        printf("Source file cannot be opened.");
        return 0;
    }

    fp2 = fopen(destination, "w");

    if (fp2 == NULL)
    {
        printf("Destination file cannot be opened.");
        fclose(fp1);
        return 0;
    }

    ch = fgetc(fp1);

    while (ch != EOF)
    {
        fputc(ch, fp2);
        ch = fgetc(fp1);
    }

    fclose(fp1);
    fclose(fp2);

    printf("File copied successfully.");

    return 0;
}
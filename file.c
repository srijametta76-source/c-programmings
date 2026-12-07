AIM: TO DEVELOP A C PROGRAM program which copies one file to another, replacing all lowercase characters with their uppercase equivalents.
SOURCE CODE:

#include <stdio.h>
#include <ctype.h>

int main()
{
    FILE *fp1, *fp2;
    int ch;

    fp1 = fopen("source.txt", "r");

    if(fp1 == NULL)
    {
        printf("26P61A05X3Source file cannot be opened");
        return 1;
    }

    fp2 = fopen("destination.txt", "w");

    if(fp2 == NULL)
    {
        printf("26P61A05X3Destination file cannot be opened");
        fclose(fp1);
        return 1;
    }

    while((ch = fgetc(fp1)) != EOF)
    {
        ch = toupper((unsigned char)ch);
        fputc(ch, fp2);
    }

    printf("26P61A05X3 File copied successfully");

    fclose(fp1);
    fclose(fp2);

    return 0;
}




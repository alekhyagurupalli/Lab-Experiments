#include <stdio.h>

int main()
{
    FILE *fp;
    char ch;
    int lines = 0, words = 0, characters = 0;
    int inword = 0;

    fp = fopen("text.txt", "r");

    while ((ch = fgetc(fp)) != EOF)
    {
        characters++;

        if (ch == '\n')
            lines++;

        if (ch == ' ' || ch == '\n' || ch == '\t')
            inword = 0;
        else if (inword == 0)
        {
            words++;
            inword = 1;
        }
    }

    fclose(fp);

    printf("Lines = %d\n", lines);
    printf("Words = %d\n", words);
    printf("Characters = %d\n", characters);

    return 0;
}
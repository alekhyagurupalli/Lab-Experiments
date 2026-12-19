#include <stdio.h>

int main()
{
    FILE *fp;
    char str[100];

    fp = fopen("text.txt", "w");
    printf("Enter text: ");
    gets(str);
    fprintf(fp, "%s", str);
    fclose(fp);

    fp = fopen("text.txt", "r");
    fgets(str, 100, fp);
    printf("File content: %s", str);
    fclose(fp);

    return 0;
}
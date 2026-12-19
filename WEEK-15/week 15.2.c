#include <stdio.h>

int main()
{
    FILE *fp;
    char str[100];

    printf("Enter text: ");
    gets(str);

    fp = fopen("text.dat", "wb");
    fwrite(str, sizeof(str), 1, fp);
    fclose(fp);

    fp = fopen("text.dat", "rb");
    fread(str, sizeof(str), 1, fp);
    printf("File content: %s", str);
    fclose(fp);

    return 0;
}
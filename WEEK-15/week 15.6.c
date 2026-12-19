#include <stdio.h>

int main()
{
    FILE *fp;
    int n, ch, count = 0;

    fp = fopen("text.txt", "r");

    printf("Enter n: ");
    scanf("%d", &n);

    fseek(fp, 0, SEEK_END);
    count = ftell(fp);

    if (n > count)
        n = count;

    fseek(fp, -n, SEEK_END);

    while ((ch = fgetc(fp)) != EOF)
        putchar(ch);

    fclose(fp);

    return 0;
}
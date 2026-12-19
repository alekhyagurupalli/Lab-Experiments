
#include <stdio.h>

union data
{
    int i;
    char ch;
    float f;
};

int main()
{
    union data d;

    printf("Enter integer value: ");
    scanf("%d", &d.i);
    printf("Integer = %d\n", d.i);

    printf("Enter character: ");
    scanf(" %c", &d.ch);
    printf("Character = %c\n", d.ch);

    printf("Enter float value: ");
    scanf("%f", &d.f);
    printf("Float = %.2f\n", d.f);

    return 0;
}

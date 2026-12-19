
#include <stdio.h>
#include <string.h>

int main()
{
    char a[100];
    int i, carry = 1, len;

    printf("Enter binary number: ");
    scanf("%99s", a);

    len = strlen(a);

    for(i = 0; i < len; i++)
    {
        if(a[i] != '0' && a[i] != '1')
        {
            printf("Invalid binary number");
            return 0;
        }
    }

    for(i = 0; i < len; i++)
    {
        if(a[i] == '0')
            a[i] = '1';
        else
            a[i] = '0';
    }

    for(i = len-1; i >= 0; i--)
    {
        if(carry == 1)
        {
            if(a[i] == '1')
                a[i] = '0';
            else
            {
                a[i] = '1';
                carry = 0;
            }
        }
    }

    printf("2's complement = %s", a);

    return 0;
}


#include <stdio.h>

int lcm(int a, int b, int n)
{
    if(n % a == 0 && n % b == 0)
        return n;
    else
        return lcm(a, b, n+1);
}

int main()
{
    int a, b, start, result;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    if(a <= 0 || b <= 0)
    {
        printf("Enter positive numbers");
        return 0;
    }

    if(a > b)
        start = a;
    else
        start = b;

    result = lcm(a, b, start);

    printf("LCM = %d", result);

    return 0;
}

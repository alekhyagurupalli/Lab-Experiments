
#include <stdio.h>

long long fact(int n)
{
    int i;
    long long f = 1;

    for(i = 1; i <= n; i++)
    {
        f = f * i;
    }

    return f;
}

int main()
{
    int n, r;
    long long ncr;

    printf("Enter n and r: ");
    scanf("%d %d", &n, &r);

    if(n < 0 || r < 0 || r > n)
    {
        printf("Invalid input");
    }
    else
    {
        ncr = fact(n) / (fact(r) * fact(n-r));
        printf("NCR = %lld", ncr);
    }

    return 0;
}

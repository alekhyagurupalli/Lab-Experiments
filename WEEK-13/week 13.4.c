
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *a, n, newn, i;

    printf("Enter initial size: ");
    scanf("%d", &n);

    a = (int *)malloc(n * sizeof(int));

    if(a == NULL)
        return 1;

    printf("Enter elements: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter new size: ");
    scanf("%d", &newn);

    int *temp = (int *)realloc(a, newn * sizeof(int));

    if(temp == NULL)
    {
        printf("Reallocation failed");
        free(a);
        return 1;
    }

    a = temp;

    if(newn > n)
    {
        printf("Enter additional elements: ");
        for(i = n; i < newn; i++)
        {
            scanf("%d", &a[i]);
        }
    }

    printf("Array elements: ");
    for(i = 0; i < newn; i++)
    {
        printf("%d ", a[i]);
    }

    free(a);

    return 0;
}

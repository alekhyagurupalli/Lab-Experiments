
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *marks, n, i;

    printf("Enter number of students: ");
    scanf("%d", &n);

    marks = (int *)calloc(n, sizeof(int));

    if(marks == NULL)
    {
        printf("Memory allocation failed");
        return 1;
    }

    for(i = 0; i < n; i++)
    {
        printf("Enter marks of student %d: ", i+1);
        scanf("%d", &marks[i]);
    }

    printf("\nFailed students:\n");

    for(i = 0; i < n; i++)
    {
        if(marks[i] < 40)
        {
            printf("Student %d: %d\n", i+1, marks[i]);
        }
    }

    free(marks);

    return 0;
}

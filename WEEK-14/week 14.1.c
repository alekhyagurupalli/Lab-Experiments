
#include <stdio.h>

struct student
{
    char name[50];
    int marks[5];
    int total;
    float average;
};

int main()
{
    struct student s;
    int i;

    printf("Enter student name: ");
    scanf("%49s", s.name);

    s.total = 0;

    printf("Enter marks in 5 subjects:\n");

    for(i = 0; i < 5; i++)
    {
        scanf("%d", &s.marks[i]);
        s.total += s.marks[i];
    }

    s.average = s.total / 5.0;

    printf("\nName = %s", s.name);
    printf("\nTotal = %d", s.total);
    printf("\nAverage = %.2f", s.average);

    return 0;
}

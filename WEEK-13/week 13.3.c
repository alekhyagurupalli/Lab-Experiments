
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    int m1, m2, m3, total;

    if(argc != 5)
    {
        printf("Usage: program name mark1 mark2 mark3");
        return 1;
    }

    m1 = atoi(argv[2]);
    m2 = atoi(argv[3]);
    m3 = atoi(argv[4]);

    total = m1 + m2 + m3;

    printf("Student Name: %s\n", argv[1]);
    printf("Marks: %d %d %d\n", m1, m2, m3);
    printf("Total Marks = %d", total);

    return 0;
}

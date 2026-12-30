#include <stdio.h>
#include <stdlib.h>

struct student
{
    int rollno;
    char name[50];
    float marks;
};

int main()
{
    struct student s[100], temp;
    FILE *fp;
    int choice, n, i, roll, found;

    do
    {
        printf("\n\n--- STUDENT RECORD MANAGEMENT SYSTEM ---");
        printf("\n1. Add Student Record");
        printf("\n2. Display Student Records");
        printf("\n3. Search Student Record");
        printf("\n4. Update Student Record");
        printf("\n5. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                fp = fopen("student.dat", "ab");

                printf("Enter number of students: ");
                scanf("%d", &n);

                for(i = 0; i < n; i++)
                {
                    printf("\nEnter Roll Number: ");
                    scanf("%d", &s[i].rollno);

                    printf("Enter Name: ");
                    scanf(" %49[^\n]", s[i].name);

                    printf("Enter Marks: ");
                    scanf("%f", &s[i].marks);

                    fwrite(&s[i], sizeof(s[i]), 1, fp);
                }

                fclose(fp);
                printf("\nRecords added successfully!");
                break;

            case 2:
                fp = fopen("student.dat", "rb");

                if(fp == NULL)
                {
                    printf("\nNo records found!");
                    break;
                }

                printf("\nRoll No\tName\t\tMarks");

                while(fread(&temp, sizeof(temp), 1, fp) == 1)
                {
                    printf("\n%d\t%s\t\t%.2f",
                           temp.rollno, temp.name, temp.marks);
                }

                fclose(fp);
                break;

            case 3:
                fp = fopen("student.dat", "rb");

                if(fp == NULL)
                {
                    printf("\nNo records found!");
                    break;
                }

                printf("\nEnter Roll Number to search: ");
                scanf("%d", &roll);

                found = 0;

                while(fread(&temp, sizeof(temp), 1, fp) == 1)
                {
                    if(temp.rollno == roll)
                    {
                        printf("\nRoll Number: %d", temp.rollno);
                        printf("\nName: %s", temp.name);
                        printf("\nMarks: %.2f", temp.marks);
                        found = 1;
                        break;
                    }
                }

                if(found == 0)
                    printf("\nStudent not found!");

                fclose(fp);
                break;

            case 4:
                fp = fopen("student.dat", "rb");

                if(fp == NULL)
                {
                    printf("\nNo records found!");
                    break;
                }

                printf("\nEnter Roll Number to update: ");
                scanf("%d", &roll);

                found = 0;

                n = 0;

                while(fread(&s[n], sizeof(s[n]), 1, fp) == 1)
                {
                    if(s[n].rollno == roll)
                    {
                        printf("Enter New Name: ");
                        scanf(" %49[^\n]", s[n].name);

                        printf("Enter New Marks: ");
                        scanf("%f", &s[n].marks);

                        found = 1;
                    }

                    n++;
                    if(n == 100)
                        break;
                }

                fclose(fp);

                if(found)
                {
                    fp = fopen("student.dat", "wb");

                    for(i = 0; i < n; i++)
                    {
                        fwrite(&s[i], sizeof(s[i]), 1, fp);
                    }

                    fclose(fp);
                    printf("\nRecord updated successfully!");
                }
                else
                {
                    printf("\nStudent not found!");
                }

                break;

            case 5:
                printf("\nExiting program...");
                break;

            default:
                printf("\nInvalid choice!");
        }

    } while(choice != 5);

    return 0;
}
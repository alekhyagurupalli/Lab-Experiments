#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct contact
{
    char name[50];
    char phone[15];
};

int main()
{
    struct contact *c;
    int n = 0, choice, i, found;
    char search[50];

    c = (struct contact *)malloc(sizeof(struct contact));

    if(c == NULL)
    {
        printf("Memory allocation failed!");
        return 1;
    }

    do
    {
        printf("\n\n--- CONTACT BOOK ---");
        printf("\n1. Add Contact");
        printf("\n2. Search Contact");
        printf("\n3. Delete Contact");
        printf("\n4. Display Contacts");
        printf("\n5. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                c = (struct contact *)realloc(c,
                     (n + 1) * sizeof(struct contact));

                if(c == NULL)
                {
                    printf("Memory allocation failed!");
                    return 1;
                }

                printf("Enter Name: ");
                scanf(" %49[^\n]", c[n].name);

                printf("Enter Phone Number: ");
                scanf("%14s", c[n].phone);

                n++;

                printf("\nContact added successfully!");
                break;

            case 2:
                printf("Enter name to search: ");
                scanf(" %49[^\n]", search);

                found = 0;

                for(i = 0; i < n; i++)
                {
                    if(strcmp(c[i].name, search) == 0)
                    {
                        printf("\nName: %s", c[i].name);
                        printf("\nPhone: %s", c[i].phone);
                        found = 1;
                        break;
                    }
                }

                if(found == 0)
                    printf("\nContact not found!");
                break;

            case 3:
                printf("Enter name to delete: ");
                scanf(" %49[^\n]", search);

                found = 0;

                for(i = 0; i < n; i++)
                {
                    if(strcmp(c[i].name, search) == 0)
                    {
                        for(int j = i; j < n - 1; j++)
                            c[j] = c[j + 1];

                        n--;
                        found = 1;

                        c = (struct contact *)realloc(c,
                             (n > 0 ? n : 1) * sizeof(struct contact));

                        printf("\nContact deleted successfully!");
                        break;
                    }
                }

                if(found == 0)
                    printf("\nContact not found!");
                break;

            case 4:
                if(n == 0)
                {
                    printf("\nNo contacts available!");
                }
                else
                {
                    printf("\n--- CONTACT LIST ---");

                    for(i = 0; i < n; i++)
                    {
                        printf("\n\nName: %s", c[i].name);
                        printf("\nPhone: %s", c[i].phone);
                    }
                }
                break;

            case 5:
                printf("\nExiting Contact Book...");
                break;

            default:
                printf("\nInvalid choice!");
        }

    } while(choice != 5);

    free(c);

    return 0;
}
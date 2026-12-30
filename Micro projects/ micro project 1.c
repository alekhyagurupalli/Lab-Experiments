#include <stdio.h>
#include <time.h>

int main()
{
    int dob, mob, yob;
    int cd, cm, cy;
    int age;

    time_t t = time(NULL);
    struct tm *today = localtime(&t);

    cd = today->tm_mday;
    cm = today->tm_mon + 1;
    cy = today->tm_year + 1900;

    printf("Enter date of birth (DD MM YYYY): ");
    scanf("%d %d %d", &dob, &mob, &yob);

    if (yob > cy || mob < 1 || mob > 12 ||
        dob < 1 || dob > 31)
    {
        printf("Invalid date of birth");
    }
    else if (yob == cy && mob > cm)
    {
        printf("Date of birth is in the future");
    }
    else if (yob == cy && mob == cm && dob > cd)
    {
        printf("Date of birth is in the future");
    }
    else
    {
        age = cy - yob;

        if (cm < mob || (cm == mob && cd < dob))
            age--;

        printf("Current Age = %d years", age);
    }

    return 0;
}
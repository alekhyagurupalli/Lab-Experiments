
#include <stdio.h>
#define PI 3.14

int main()
{
    float r, l, b, area, perimeter;

    printf("Enter radius: ");
    scanf("%f", &r);

    printf("Enter length and breadth: ");
    scanf("%f %f", &l, &b);

    area = PI * r * r;
    perimeter = 2 * (l + b);

    printf("Area of circle = %.2f\n", area);
    printf("Perimeter of rectangle = %.2f", perimeter);

    return 0;
}

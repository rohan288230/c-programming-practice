// Program to find out if area of rectangle is greater than its perimeter.
#include <stdio.h>
int main()
{
    int l, b, a, p;
    printf("Enter Length : ");
    scanf("%d", &l);
    printf("Enter Breadth : ");
    scanf("%d", &b);
    a = l * b;
    p = 2 * (l + b);
    if (a > p)
    {
        printf("Area of rectangle is greater than perimeter of rectangle.");
    }
    else if (a < p)
    {
        printf("Perimeter of rectangle is greater than area of rectangle.");
    }
    else
    {
        printf("Perimeter of rectangle is equal to area of rectangle.");
    }
    return 0;
}
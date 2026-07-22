// Take 3 numbers input and tell it they can be the sides of a triangle.
#include <stdio.h>
int main()
{
    int a, b, c;
    printf("Enter First Side : ");
    scanf("%d", &a);
    printf("Enter Second Side : ");
    scanf("%d", &b);
    printf("Enter Third Side : ");
    scanf("%d", &c);
    if (a + b > c && a + c > b && b + c > a)
    {
        printf("Yes , It can be the side of a triangle.");
    }
    else
    {
        printf("No , It can't be the sides of the triangle.");
    }
    return 0;
}
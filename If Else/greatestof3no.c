//Take 3 positive integers input and print the greatest of them.
#include <stdio.h>
int main()
{
    int a, b, c;
    printf("Enter first number : ");
    scanf("%d", &a);
    printf("Enter second number : ");
    scanf("%d", &b);
    printf("Enter third number : ");
    scanf("%d", &c);
    if (a >= b && a >= c)
    {
        printf("The greatest no is %d", a);
    }
    else if (b >= a && b >= c)
    {
        printf("The greatest no is %d", b);
    }
    else
    {
        printf("The greatest no is %d", c);
    }
    return 0;
}
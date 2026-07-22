// Program to find out if number is three digit or not.
#include <stdio.h>
int main()
{
    int n;
    printf("Enter a number : ");
    scanf("%d", &n);
    if (n > 99 && n < 1000)
    { //&& means both hone chahiye
        printf("It is a three digit number");
    }
    else
    {
        printf("It is not a three digit number");
    }
    return 0;
}
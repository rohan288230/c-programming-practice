// Take positive integer input and tell if it is divisible by 5 or 3 but not divisible by 15.
#include <stdio.h>
int main()
{
    int n;
    printf("Enter a number : ");
    scanf("%d", &n);
    //can also use if(( n % 5 == 0 || n % 3 == 0 ) && n % 15 != 0)
    //&& is above || in heirarchy
    // difference between '=' and '=='
    // '=' means assigning 
    // '=='means equal to 
    if (n % 5 == 0 || n % 3 == 0)
    {
        if (n % 15 != 0)
        {
            printf("The number is divisible by 5 or 3 but not divisible by 15.");
        }
        else
        {
            printf("The number is divisible by 15.");
        }
    }
    else
    {
        printf("The number is not divisible by 5 or 3.");
    }
    return 0;
}
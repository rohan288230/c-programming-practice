//Program to find out if number is divisible by 5 or 3.
#include <stdio.h>
int main()
{
    int n;
    printf("Enter a positive integer : ");
    scanf("%d", &n);
    if (n % 5 == 0 || n % 3 == 0)
    {
        printf("The number is divisible by 5 and 3. ");
    }
    else if (n <= 0)
    {
        printf("Please enter a positive integer.");
    }
    else
    {
        printf("The number is not divisible by 5 and 3.");
    }
    return 0;
}
// Write a program to check if a number is prime or not.
#include <stdio.h>
int main()
{
    int n;
    printf("Enter a number : ");
    scanf("%d", &n);
    for (int i = 2; i <= n - 1; i++)
    {
        if (n % i == 0)
        {
            printf("The given number is composite\n");
            break;
        }
        else
        {
            printf("The given number is Prime Number\n");
            break;
        }
    }
    return 0;
}
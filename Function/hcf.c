// Write a function to compute the greatest common divisor of two given numbers.
#include <stdio.h>
int min(int a, int b)
{
    if (a < b)
        return a;
    else
        return b;
}
int gcd(int x, int y)
{
    int hcf;
    for (int i = 1; i <= min(x, y); i++)//for(int i = min(x,y); i>=1; i--)
    {
        if (x % i == 0 && y % i == 0)
        {
            hcf = i;// iske baad break;
        }
    }
    return hcf;
}
int main()
{
    int a;
    printf("Enter first number : ");
    scanf("%d", &a);
    int b;
    printf("Enter second number : ");
    scanf("%d", &b);
    int hcf = gcd(a, b);
    printf("The HCF is %d", hcf);
    return 0;
}
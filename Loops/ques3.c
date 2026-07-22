// Write a program to print sum of all the even digits of a given numbers.
#include<stdio.h>
int main(){
    int n;
    printf("Enter a number :");
    scanf("%d",&n);
    int sum = 0;
    int digit = 0;
    while (n != 0)
    {
        digit = n % 10;
        if (digit % 2 == 0)
        {
             sum = sum + digit;
        }
        n = n/10;
    }
    printf("Sum of even digit = %d\n",sum);
    return 0;
}

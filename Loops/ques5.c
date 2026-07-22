//Write a program to print the sum of given number and its reverse.
#include<stdio.h>
int main(){
    int n;
    printf("Enter a number :");
    scanf("%d",&n);
    int sum;
    int r = 0;
    while (n != 0)
    {
        r = r * 10;
        r = r + n%10;
        n = n/10;
    }
    sum = sum + r;
    printf("The reverse and sum of the given number is %d %d", r , sum);
    return 0;
}
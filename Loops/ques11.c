//Two numbers are entered through the keyborad. Write a program to find the value of one number raised to the power of another.
#include<stdio.h>
int main(){
    int a ,b;
    printf("Enter base : ",a);
    scanf("%d",&a);
    printf("Enter power : ",b);
    scanf("%d",&b);
    int power = 1;
    for(int i = 1; i<=b;i++)
    {
        power = power * a;
    }
    printf("The required no : %d ",power);
    return 0;
}
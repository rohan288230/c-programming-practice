#include<stdio.h>
#include<math.h>
int main(){
    int n;
    printf("Enter a number : ");
    scanf("%d",&n);
    int p;
    printf("Enter power : ");
    scanf("%d",&p);
    int power = pow(n,p);
    printf("%d",power);
    return 0;
}
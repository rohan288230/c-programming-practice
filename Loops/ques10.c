//Print first 'n' fibonacci numbers.
#include<stdio.h>
int main()
{
    int n;
    printf("Enter a number : ");
    scanf("%d",&n);
    int a = 1;
    int b = 1;
    int sum = 1;
    if(n >= 1){
        printf("%d ", a);
    }
    if(n >= 2){
        printf("%d ", b);
    }
    for(int i=3; i<=n; i++){
    sum = a + b;
    printf("%d ",sum);
    a = b;
    b = sum;
}
return 0;
} 
//Print the factorials of first 'n' numbers
#include<stdio.h>
int factorial(int x){
    int fact = 1;
    for(int i=2; i<=x; i++){
        fact = fact *i;
    }
    return fact;
}
int main(){
    int n ; 
    printf("Enter a number : ");
    scanf("%d",&n);
    for(int i = 1; i<=n; i++){
        int fact = factorial(i);
        printf("%d! = %d\n ",i,fact);
    }
    return 0;
}
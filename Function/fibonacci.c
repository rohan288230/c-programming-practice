//Print first 'n' fibonacci numbers.
#include<stdio.h>

int fibonacci(int x){
    if(x==1 || x==2)
        return 1;

    int a = 1, b = 1, c;

    for(int i=3; i<=x; i++){
        c = a + b;
        a = b;
        b = c;
    }

    return b;
}

int main(){
    int n;
    printf("Enter the number : ");
    scanf("%d",&n);

    for(int i=1; i<=n; i++){
        int fib = fibonacci(i);
        printf("%d ", fib);
    }

    return 0;
}
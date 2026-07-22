// Print the given pattern
// 123456789
// 1234 6789
// 123   789
// 12     89
// 1       9
#include<stdio.h>
int main(){
    int n;
    printf("Enter a number : ");
    scanf("%d",&n);
    int nsp = 1;
    for(int i=1; i<=2*n-1; i++){
        printf("%d",i);
    }
    printf("\n");
    for(int i=1; i<=n-1; i++){
        int a=1;
        for(int j=i; j<=n-1; j++){
            printf("%d",a);
            a++;
        }
        for(int k=1; k<=nsp; k++)
        {
            printf(" ");
            a++;
        }
        for(int j=i; j<=n-1; j++){
            printf("%d",a);
            a++;
        }
        nsp+=2;
        printf("\n");
    }
    return 0;
}
// Print the given pattern
// 1111111
// 1222221
// 1233321
// 1234321
// 1233321
// 1222221
// 1111111
#include<stdio.h>
int main(){
    int n;
    printf("Enter a number : ");
    scanf("%d",&n);
    int min=0;
    for(int i=1; i<=2*n-1; i++){
        for(int j=1; j<=2*n-1; j++){
            int a = i;
            int b = j;
            if(i>n) a=2*n-i;
            if(j>n) b=2*n-j;
            if(a<b) min = a ;
            else min = b;
            printf("%d", min);
        }
        printf("\n");
    }
    return 0;
}
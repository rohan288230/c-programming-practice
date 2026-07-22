//Program to tell if profit is made or loss.
#include<stdio.h>
int main(){
    int cp ;
    printf("Enter cost prince : ");
    scanf("%d",&cp);
    int sp ;
    printf("Enter selling price : ");
    scanf("%d",&sp);
    int x;
    x = sp - cp;
    if(sp>cp){
        printf("The seller has made profit of %d",x);
    }
    else if(sp==cp){
        printf("No loss, No profit");
    }
    else{
        printf("The seller has made loss of %d",-x);
    }
    return 0;
}
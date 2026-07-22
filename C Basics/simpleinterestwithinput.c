#include <stdio.h>
int main(){
    float principal , rate , time , simpleinterest;
    printf("Enter Principal :");
    scanf("%f",&principal);
    printf("Enter Rate :");
    scanf("%f",&rate);
    printf("Enter Time :");
    scanf("%f",&time);
    simpleinterest = (principal*rate*time)/100;
    printf("The Simple Interest Is : %f",simpleinterest);
    return 0;
} 
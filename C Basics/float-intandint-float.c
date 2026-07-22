#include <stdio.h>
int main(){
    float x;
    printf("Choose your float no :");
    scanf("%f",&x);
    int y;
    y = x;
    float z = x-y;
    printf("The fractional part of the number :%f",z);
    return 0;
}
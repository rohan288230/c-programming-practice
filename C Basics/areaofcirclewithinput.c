#include <stdio.h>
int main(){
    float radius;
    printf("Enter radius :");
    scanf("%f",&radius);
    float pi = 3.1415;
    float area = pi*radius*radius;
    printf("The Area Of The Circle Is : %f",area);
    return 0;
}
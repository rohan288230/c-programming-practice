// Given the coordinates (a,b) of a center of a circle
// and its radius, write a program which will determine
// whether a user entered point lies inside the circle,
// on the circle or outside the circle.
#include<stdio.h>
int main(){
    int a = 5;
    int b = 6;
    int r = 3;
    int x ;
    printf("Enter x-coordinates : ");
    scanf("%d",&x);
    int y;
    printf("Enter y-coordinates : ");
    scanf("%d",&y);
    if((x-a)*(x-a) + (y-b)*(y-b) == r*r){
        printf("on the circle");
    }
    else if((x-a)*(x-a) + (y-b)*(y-b) > r*r){
        printf("Outside the circle");
    }
    else{
        printf("Inside the circle");
    }
    return 0;
}
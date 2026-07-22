// Given a point (x,y), write a program to find out 
// if it lies in the 1 st quadrant, 2 nd quadrant, 
// 3 rd quadrandt, 4 th quadrant, on the x-axis, y-axis 
// or at the origin, viz. (0,0).
#include<stdio.h>
int main(){
    int x; 
    printf("Enter x coordinates : ");
    scanf("%d",&x);
    int y; 
    printf("Enter y coordinates : ");
    scanf("%d",&y);
    if(x>0 && y>0) printf("1st quadrant");
    else if(x<0 && y>0) printf("2nd quadrant");
    else if(x<0 && y<0) printf("3rd quadrant");
    else if(x>0 && y<0) printf("4th quadrant");
    else if(x==0 && y==0) printf("Origin");
    else if(x==0) printf("On Y-axis");
    else printf("On X-axis");
    return 0;
}
#include<stdio.h>
int main (){
    int a,b;//a>b
    printf("Enter Dividend :\n");
    scanf("%d",&a);
    printf("Enter Divisor :\n");
    scanf("%d",&b);
    int q = a/b;
    int r = a-(b*q);// modulo operator (%) ye bhi remainder nikalne ke kaam aata hai 
    //hum direct isse bhi remainder nikal sakte hai like r = a % b aur sidha print karwa dete toh direct remainder mil jata humme
    //if a<b the the a%b is always a
    printf("The remainder is :%d",r);
    return 0;
}
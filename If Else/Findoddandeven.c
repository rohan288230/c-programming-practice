//Program to find out if number is Even or Odd.
#include<stdio.h>
int main (){
    int x;
    printf("Enter a number : ");
    scanf("%d",&x);
    if(x%2==0){
        printf("Even number");
    }
    /*if(x%2!=0){
        printf("Odd number");//if se bhi kar sakte hai aur else se bhi
    }*/
   else{
    printf("odd number");//alternate method with else
   }
    return 0;
}
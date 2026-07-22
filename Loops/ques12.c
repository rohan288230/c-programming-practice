//Write a program to print all the ASCI values and their equivalent characters of 26 alphabets using a while loop.
#include<stdio.h>
int main(){
//     For capital letters
//     for(int i =65 ; i<=90; i++)
//     {
//     printf("%d ",i);
//     char ch = (char)i;
//     printf("%c \n",ch);
// } 
// For small letters
for (int i = 91 ; i<=122; i++){
    printf("%d",i);
    char ch =(char)i;
    printf("%c \n", ch);
}
return 0;
}
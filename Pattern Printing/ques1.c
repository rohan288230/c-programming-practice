//Solid Rectangle
// * * * * * 
// * * * * * 
// * * * * * 
#include<stdio.h>
int main(){
    int n;
    printf("Enter length : ");
    scanf("%d",&n);
    int m;
    printf("Enter breadth : ");
    scanf("%d",&m);
    //Outer loop no of lines ko denote karta hai
    //Inner loop no of stars in line ko denote karta hai
    for(int i=1;i<=m;i++){
        for(int i=1;i<=n;i++){
            printf("* ");
        }
        printf("\n");
    }
    return 0;
}
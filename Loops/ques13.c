// Write a program to print out all Armstrong number 
// between 1 and 500 . If sum of cubes of each digit
// of the number is called an Armstrong number. 
// For example, 153 = (1*1*1) + (5*5*5) + (3*3*3)
#include<stdio.h>

int main(){
    int i, n, digit, sum;

    printf("Armstrong numbers between 1 and 500 are:\n");

    for(i = 1; i <= 500; i++){
        n = i;
        sum = 0;

        while(n != 0){
            digit = n % 10;
            sum = sum + (digit * digit * digit);
            n = n / 10;
        }

        if(sum == i){
            printf("%d ", i);
        }
    }

    return 0;
}
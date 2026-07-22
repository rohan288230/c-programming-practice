//Display this AP - 100, 97, 94,.... upto all terms which are positive.
#include<stdio.h>
int main(){
    int a = 100;
    for (int i = 0; a>0 ; i++)//Jaruri nahi hai ki condition sirf i pe lage a pe bhi laga sakte hai
    {
        printf("%d ",a);
        a = a-3;
    }
    return 0;
}
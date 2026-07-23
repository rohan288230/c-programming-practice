#include <stdio.h>
void swap(int *x ,int *y)
{
    int temp = *x;
    *x = *y;
    *y = temp;
    return;
}
int main()
{
    int a;
    printf("Enter a : ");
    scanf("%d", &a);
    int b;
    printf("Enter b : ");
    scanf("%d", &b);
    swap(&a, &b);
    printf("The first number is %d\n", a);
    printf("The second number is %d", b);
    return 0;
}
//int* - int ka address store karta hai
//int** - int* ka address store karta hai
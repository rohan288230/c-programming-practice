// Ques:- If the ages of Ram, Shyam and Ajay are input through the keyboard, write a program to determine the youngest of the three.
#include <stdio.h>
int main()
{
    int a;
    printf("Enter age of Ram : ");
    scanf("%d", &a);
    int b;
    printf("Enter age of Shyam : ");
    scanf("%d", &b);
    int c;
    printf("Enter age of Ajay : ");
    scanf("%d", &c);
    if (a <= b && a <= c)
    {
        printf("Ram is the Youngest.");
    }
    else if (b <= a && b <= c)
    {
        printf("Shyam is the Youngest.");
    }
    else
    {
        printf("Ajay is the Youngest.");
    }
    return 0;
}
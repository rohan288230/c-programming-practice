// Take input percentage of a student and print the Grade according to marks:
//  1) 91-100 Excellent
//  2) 81-90 Very Good
//  3) 71-80 Good
//  4) 61-70 Can do better
//  5) 51-60 Average
//  6) 41-50 Below Average
//  7) <40 Fail

#include <stdio.h>
int main()
{
    int n;
    printf("Enter percentage : ");
    scanf("%d", &n);
    if (n > 90 && n <= 100)
    {
        printf("Excellent");
    }
    else if (n > 80 && n <= 90)
    {
        printf("Very Good");
    }
    else if (n > 70 && n <= 80)
    {
        printf("Good");
    }
    else if (n > 60 && n <= 70)
    {
        printf("Can do better");
    }
    else if (n > 50 && n <= 60)
    {
        printf("Average");
    }
    else if (n > 40 && n <= 50)
    {
        printf("Below Average");
    }
    else
    {
        printf("Fail");
    }
    return 0;
}
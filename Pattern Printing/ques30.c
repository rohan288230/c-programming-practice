// Print the given pattern
// 123454321
// 1234 4321
// 123   321
// 12     21
// 1       1
#include <stdio.h>
int main()
{
    int n;
    printf("Enter a number : ");
    scanf("%d", &n);
    int nsp = 1;
    for (int i = 1; i <= n; i++)
    {
        printf("%d", i);
    }
    for (int i = n - 1; i >= 1; i--)
    {
        printf("%d", i);
    }
    printf("\n");
    for(int i = 1; i <= n - 1; i++)
    {
        int a = 1;
        for (int j = 1; j <= n - i; j++)
        {
            printf("%d", a);
            a++;
        }
        for (int k = 1; k <= nsp; k++)
        {
            printf(" ");
        }
        int b = n - i;
        for (int j = 1; j <= n - i; j++)
        {
            printf("%d", b);
            b--;
        }
        nsp+=2;
        printf("\n");
    }
    return 0;
}
// Print the given pattern
// 1234567
// 123 567
// 12   67
// 1     7
#include <stdio.h>
int main()
{
    int n;
    printf("Enter a number : ");
    scanf("%d", &n);
    int nsp = 1;
    for (int i = 1; i <= 2 * n - 1; i++)
    {
        printf("%d", i);
    }
    printf("\n");
    for (int i = 1; i <= n - 1; i++)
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
            a++;
        }
        for (int j = 1; j <= n - i; j++)
        {
            printf("%d", a);
            a++;
        }
        nsp += 2;
        printf("\n");
    }
    return 0;
}
// Print the given pattern
// ABCDEFG
// ABC EFG
// AB   FG
// A     G
#include <stdio.h>
int main()
{
    int n;
    printf("Enter a number : ");
    scanf("%d", &n);
    int nsp = 1;
    int a = 1;
    for (int i = 1; i <= 2 * n - 1; i++)
    {
        int d = 64 + a;
        char ch = (char)d;
        printf("%c", ch);
        a++;
    }
    printf("\n");
    for (int i = 1; i <= n - 1; i++)
    {
        int a = 1;
        for (int j = 1; j <= n - i; j++) //(int j=i; j<=n-1; j++)ye condition bhi rakh sakte hai
        {
            int d = 64 + a;
            char ch = (char)d;
            printf("%c", ch);
            a++;
        }
        for (int k = 1; k <= nsp; k++)
        {
            printf(" ");
            a++;
        }
        for (int j = 1; j <= n - i; j++)
        {
            int d = 64 + a;
            char ch = (char)d;
            printf("%c", ch);
            a++;
        }
        nsp += 2;
        printf("\n");
    }
    return 0;
}
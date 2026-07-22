// Pascal Triangle
//      1
//     1 1
//    1 2 1
//   1 3 3 1
//  1 4 6 4 1
#include <stdio.h>
int factorial(int x)
{
    int fact = 1;
    for (int i = 2; i <= x; i++)
    {
        fact = fact * i;
    }
    return fact;
}
int combination(int n, int r)
{
    int ick = factorial(n) / (factorial(r) * factorial(n - r));
    return ick;
}
int main()
{
    int n;
    printf("Enter a number : ");
    scanf("%d", &n);
    for (int i = 0; i <= n; i++)
    {
        for (int j = 0; j <= n - i; j++)
        {
            printf(" ");
        }
        for (int k = 0; k <= i; k++)
        {
            int ick = combination(i, k);
            printf("%d ", ick);
        }
        printf("\n");
    }
    return 0;
}
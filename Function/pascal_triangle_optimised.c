// Pascal Triangle Optimised
//      1
//     1 1
//    1 2 1
//   1 3 3 1
//  1 4 6 4 1
#include <stdio.h>
int main()
{
    int n;
    printf("Enter a number : ");
    scanf("%d", &n);
    for (int i = 0; i <= n; i++)
    {
        int first = 1;
        for (int j = 0; j <= n - i; j++)
        {
            printf(" ");
        }
        for (int k = 0; k <= i; k++)
        {
            printf("%d ", first);
            first = first * (i - k) / (k + 1); // ncr+1 = ncr * (n-r)/(r+1)
        }
        printf("\n");
    }
    return 0;
}
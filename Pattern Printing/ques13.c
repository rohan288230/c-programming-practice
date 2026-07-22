// Print the given pattern(Hollow rectangle)
// ******
// *    *
// *    *
// ******
#include <stdio.h>
int main()
{
    int n;
    printf("Enter length : ");
    scanf("%d", &n);
    int m;
    printf("Enter breadth : ");
    scanf("%d", &m);
    for (int i = 1; i <= m; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            if (i==1 || i==m || j==1 || j==n)
            {
                printf("*");
            }
            else
            {
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}
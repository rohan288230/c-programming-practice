// Print the given pattern
// 2 4 6 8 10
// 2 4 6 8
// 2 4 6
// 2 4
// 2
#include <stdio.h>
int main()
{
    int n;
    printf("Enter a number : ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++)
    {
        int a = 2;
        for (int j = 1; j <= n + 1 - i; j++)
        {
            printf("%d ", a);
            a = a + 2;
        }
        printf("\n");
    }
    return 0;
}
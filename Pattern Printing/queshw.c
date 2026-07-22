// Print the given pattern
// ****
//  ***
//   **
//    *
// #include <stdio.h>
// int main()
// {
//     int n;
//     printf("Enter a number : ");
//     scanf("%d", &n);
//     for (int i = 1; i <= n; i++)
//     {
//         for (int j = 1; j <= i - 1; j++)
//         {
//             printf(" ");
//         }
//         for (int k = 1; k <= n-i+1; k++)
//         {
//             printf("*");
//         }
//         printf("\n");
//     }
//     return 0;
// }
// Method 2
#include <stdio.h>
int main()
{
    int n;
    printf("Enter a number : ");
    scanf("%d", &n);
    int nsp = 0;
    int nst = n;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= nsp; j++)
        {
            printf(" ");
        }
        for (int k = 1; k <= nst; k++)
        {
            printf("*");
        }
        nsp++;
        nst--;
        printf("\n");
    }
    return 0;
}
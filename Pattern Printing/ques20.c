// Print the given pattern(Star Pyramid)
//   *
//  ***
// *****
//*******
// Method 1
#include <stdio.h>
int main()
{
    int n;
    printf("Enter a number : ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n - i; j++)
        {
            printf(" ");
        }
        for (int k = 1; k <= 2 * i - 1; k++)
        {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}
// Method 2
// #include <stdio.h>
// int main()
// {
//     int n;
//     printf("Enter a number : ");
//     scanf("%d", &n);
//     int nst = 1;
//     for (int i = 1; i <= n; i++)
//     {
//         for (int k = 1; k <= n - i; k++)
//         {
//             printf(" ");
//         }
//         for (int j = 1; j <= nst; j++)
//         {
//             printf("*");
//         }dddd
//         nst = nst + 2;
//         printf("\n");
//     }
//     return 0;
// }
// Method 3
// #include <stdio.h>
// int main()
// {
//     int n;
//     printf("Enter a number : ");
//     scanf("%d", &n);
//     int nst = 1;
//     int nsp = n - 1;
//     for (int i = 1; i <= n; i++)
//     {
//         for (int j = 1; j <= nsp; j++)
//         {
//             printf(" ");
//         }
//         nsp = nsp - 1;
//         for (int k = 1; k <= nst; k++)
//         {
//             printf("*");
//         }
//         nst = nst + 2;
//         printf("\n");
//     }
//     return 0;
// }
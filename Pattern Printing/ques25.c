// Print the given pattern(star diamond)
//    *
//   ***
//  *****
// *******
//  *****
//   ***
//    *
#include <stdio.h>
int main()
{
    int n; // nis odd
    printf("Enter a number : ");
    scanf("%d", &n);
    int nst = 1;
    int nsp = n / 2;
    int ml = n / 2 + 1; // middle line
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
        if (i < ml)
        {
            nsp--;
            nst = nst + 2;
        }
        else
        {
            nsp++;
            nst = nst - 2;
        }
        printf("\n");
    }
    return 0;
}
// #include <stdio.h>
// int main()
// {
//     int n;
//     printf("Enter a number : ");
//     scanf("%d", &n);
//     for (int i = 1; i <= n; i++)
//     {
//         for (int j = 1; j <= n - i; j++)
//         {
//             printf(" ");
//         }
//         for (int k = 1; k <= 2 * i - 1; k++)
//         {
//             printf("*");
//         }
//         printf("\n");
//     }
//     for (int i = n - 1; i >= 1; i--)
//     {
//         for (int j = 1; j <= n - i; j++)
//         {
//             printf(" ");
//         }
//         for (int k = 1; k <= 2 * i - 1; k++)
//         {
//             printf("*");
//         }
//         printf("\n");
//     }
//     return 0;
// }
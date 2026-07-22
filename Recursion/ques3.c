// Print 1 to n
// #include <stdio.h>
// void increasing(int x, int y)
// {
//     if (x > y)
//         return;
//     printf("%d\n", x);
//     increasing(x + 1,y);
//     return;
// }
// int main()
// {
//     int n;
//     printf("Enter a number : ");
//     scanf("%d", &n);
//     increasing(1, n);
//     return 0;
// }

// Method 2
// after recursive call
#include <stdio.h>
void increasing(int n)
{
    if (n == 0)
        return;
    increasing(n - 1);
    printf("%d\n", n);
    return;
}
int main()
{
    int n;
    printf("Enter a number : ");
    scanf("%d", &n);
    increasing(n);
    return 0;
}
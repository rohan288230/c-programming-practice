// Make a function which calculates 'a' raised to the power 'b' using recursion
// Without recursion
// #include <stdio.h>
// int power(int a, int b)
// {
//     int x = 1;
//     for (int i = 1; i <= b; i++)
//     {
//         x = x * a;
//     }
//     return x;
// }
// int main()
// {
//     int a;
//     printf("Enter base : ");
//     scanf("%d", &a);
//     int b;
//     printf("Enter power : ");
//     scanf("%d", &b);
//     int p = power(a, b);
//     printf("%d", p);
//     return 0;
// }

// using recursion
#include <stdio.h>
int power(int a, int b)
{
    if (b == 0)
        return 1;
    return a * power(a, b - 1);
}
int main()
{
    int a;
    printf("Enter base : ");
    scanf("%d", &a);
    int b;
    printf("Enter power : ");
    scanf("%d", &b);
    int p = power(a, b);
    printf("%d", p);
    return 0;
}
// Print decreasing - increasing (n=4 4, 3, 2, 1, 1, 2, 3, 4)
#include <stdio.h>
void order(int x)
{
    if (x == 0)
        return;
    printf("%d\n", x);
    order(x - 1);
    printf("%d\n", x);
    return;
}
int main()
{
    int n;
    printf("Enter a number : ");
    scanf("%d", &n);
    order(n);
    return 0;
}
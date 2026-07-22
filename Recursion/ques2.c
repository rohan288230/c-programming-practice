// Print n to 1
#include <stdio.h>
void decreasing(int x)
{
    if (x == 0)
        return;
    printf("%d\n", x);
    return decreasing(x - 1);
}
int main()
{
    int n;
    printf("Enter a number : ");
    scanf("%d", &n);
    decreasing(n);
    return 0;
}
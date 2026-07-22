// Print the given pattern
// A A A A A 
// B B B B
// C C C
// D D
// E
#include <stdio.h>
int main()
{
    int n;
    printf("Enter a number : ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n + 1 - i; j++)
        {
            printf("%c ", i + 64);
        }
        printf("\n");
    }
    return 0;
}
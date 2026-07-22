// Display this AP - 4, 7, 10, 13, 16 ... upto 'n' terms.
#include <stdio.h>
int main()
{
    int n;
    printf("Enter a number : ");
    scanf("%d", &n);
    int a = 4; // First term
    int d = 3; // Common difference
    int x = a + (n - 1) * d;// simplify karke bhi likh sakte hai isko 
    //value put kardo a and d ki 
    for (int i = 4; i <= x; i = i + 3)
    {
        printf("%d\n", i);
    }
    return 0;
}
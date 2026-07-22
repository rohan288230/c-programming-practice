// A positive integer is entered through the keyboard. Write a function to obtain the prime factors of this number.
#include <stdio.h>
void factor(int a)
{
    for (int i = 2; i <= a; i++)
    {
        while (a % i == 0)
        {
            printf("%d ", i);
            a = a / i;
        }
    }
}
int main()
{
    int n;
    printf("Enter a number : ");
    scanf("%d", &n);

    printf("Prime factors are: ");
    factor(n);

    return 0;
}
#include <stdio.h>

int fib(int n);

int main(void)
{
    int n;
    printf("Which fibonnaci number: ");
    scanf("%d", &n);
    printf("%dth fibonnaci number is %d.\n", n, fib(n));

    return 0;
}

int fib(int n)
{
    // Base case
    if (n == 0)
    {
        return 0;
    }
    
    if (n == 1)
    {
        return 1;
    }
    
    return fib(n-1) + fib(n-2);
}
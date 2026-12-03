
#include <stdio.h>

long long factorial(int n)
{
    int i;
    long long fact = 1;

    for(i = 1; i <= n; i++)
        fact = fact * i;

    return fact;
}

long long ncr(int n, int r)
{
    return factorial(n) /
           (factorial(r) * factorial(n - r));
}

int main()
{
    int n, r;

    printf("Enter n and r: ");
    scanf("%d %d", &n, &r);

    if(n < 0 || r < 0 || r > n || n > 20)
    {
        printf("Invalid input");
    }
    else
    {
        printf("NCR = %lld", ncr(n, r));
    }

    return 0;
}

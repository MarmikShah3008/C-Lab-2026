
#include <stdio.h>

int main()
{
    int n, rem, sum;

    printf("Enter a number: ");
    scanf("%d", &n);

    for(; n > 9; )
    {
        sum = 0;

        for(; n > 0; n = n / 10)
        {
            rem = n % 10;
            sum = sum + rem;
        }

        n = sum;
    }

    printf("Single digit sum = %d", n);

    return 0;
}

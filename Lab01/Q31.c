
#include <stdio.h>

int main()
{
    int n, rem, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    for(; n > 0; n = n / 10)
    {
        rem = n % 10;
        sum = sum + rem;
    }

    printf("Sum of digits = %d", sum);

    return 0;
}

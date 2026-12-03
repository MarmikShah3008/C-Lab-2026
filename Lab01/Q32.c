
#include <stdio.h>

int main()
{
    int n, i, num, max, second;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter first number: ");
    scanf("%d", &max);

    printf("Enter second number: ");
    scanf("%d", &second);

    if(second > max)
    {
        num = max;
        max = second;
        second = num;
    }

    for(i = 3; i <= n; i++)
    {
        printf("Enter number: ");
        scanf("%d", &num);

        if(num > max)
        {
            second = max;
            max = num;
        }
        else if(num > second && num < max)
        {
            second = num;
        }
    }

    printf("Maximum = %d\n", max);
    printf("Second maximum = %d", second);

    return 0;
}

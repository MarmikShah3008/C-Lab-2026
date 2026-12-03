
#include <stdio.h>

int main()
{
    int n, i, num, max, min;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter first number: ");
    scanf("%d", &num);

    max = num;
    min = num;

    for(i = 2; i <= n; i++)
    {
        printf("Enter number: ");
        scanf("%d", &num);

        if(num > max)
        {
            max = num;
        }

        if(num < min)
        {
            min = num;
        }
    }

    printf("Maximum = %d\n", max);
    printf("Minimum = %d", min);

    return 0;
}

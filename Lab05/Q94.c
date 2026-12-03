
#include <stdio.h>
#include <string.h>

int main()
{
    char str[100], rev[100];
    char *p, *q;
    int len, i;

    printf("Enter a string: ");
    gets(str);

    len = strlen(str);

    p = str + len - 1;
    q = rev;

    for(i = 0; i < len; i++)
    {
        *q = *p;
        q++;
        p--;
    }

    *q = '\0';

    printf("Reversed string = %s", rev);

    return 0;
}

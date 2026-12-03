
#include <stdio.h>

int main()
{
    char str[100];
    char *p;
    int words = 0, inword = 0;

    printf("Enter a string: ");
    gets(str);

    p = str;

    while(*p != '\0')
    {
        if(*p == ' ' || *p == '\n' || *p == '\t')
        {
            inword = 0;
        }
        else if(inword == 0)
        {
            words++;
            inword = 1;
        }

        p++;
    }

    printf("Number of words = %d", words);

    return 0;
}

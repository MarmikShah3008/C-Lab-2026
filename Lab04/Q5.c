#include <stdio.h>
#include <ctype.h>

int main()
{
    char str[100];
    int i, l=0, u=0, d=0, s=0;

    printf("Enter a string: ");
    scanf(" %[^\n]", str);

    for(i = 0; str[i] != '\0'; i++)
    {
        if(islower(str[i]))
            l++;
        else if(isupper(str[i]))
            u++;
        else if(isdigit(str[i]))
            d++;
        else if(str[i] != ' ')
            s++;
    }

    printf("Lowercase = %d", l);
    printf("\nUppercase = %d", u);
    printf("\nDigits = %d", d);
    printf("\nSpecial symbols = %d", s);

    return 0;
}
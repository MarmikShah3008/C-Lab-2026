#include <stdio.h>

int main()
{
    char str[100];
    int i, ch=0, words=0;

    printf("Enter a string: ");
    scanf(" %[^\n]", str);

    for(i = 0; str[i] != '\0'; i++)
    {
        ch++;

        if(str[i] == ' ' && str[i+1] != ' ' &&
           str[i+1] != '\0')
        {
            words++;
        }
    }

    if(ch > 0)
        words++;

    printf("Total characters = %d", ch);
    printf("\nTotal words = %d", words);

    return 0;
}
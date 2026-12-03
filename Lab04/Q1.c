#include <stdio.h>
#include <string.h>

int main()
{
    char str1[100], str2[100], str3[100];
    int i, len;

    printf("Enter first string: ");
    scanf("%s", str1);

    printf("Enter second string: ");
    scanf("%s", str2);

    printf("\nLength = %d", (int)strlen(str1));

    strcpy(str3, str1);
    printf("\nCopied string = %s", str3);

    strcat(str1, str2);
    printf("\nConcatenated string = %s", str1);

    if(strcmp(str2, str3) == 0)
        printf("\nStrings are equal");
    else
        printf("\nStrings are not equal");

    len = strlen(str3);

    for(i = 0; i < len / 2; i++)
    {
        char temp = str3[i];
        str3[i] = str3[len-i-1];
        str3[len-i-1] = temp;
    }

    printf("\nReverse string = %s", str3);

    return 0;
}
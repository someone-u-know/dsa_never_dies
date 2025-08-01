#include <stdio.h>

int main()
{
    char ch;
    printf("Enter a character from the keyboard : ");
    scanf("%c", &ch);

    if ((ch >= 'A' && ch <= 'Z')||(ch >= 'a' && ch <= 'z'))
    {
        printf("%c character is an alphabet.", ch);
    }
    else if (ch >= '0' && ch <= '9')
    {
        printf("%c character is a digit.", ch);
    }
    else
    {
        printf("%c is a special scaracter.",ch);
    }
    return 0;
}
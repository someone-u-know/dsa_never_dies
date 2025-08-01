#include <stdio.h>

int main()
{
    char ch;
    printf("Enter a character from the keyboard : ");
    scanf("%c", &ch);

    if ((ch >= 'A' && ch <= 'Z'))
    {
        printf("%c character is already an uppercase alphabet.", ch);
    }
    else if (ch >= 'a' && ch <= 'z')
    {
        ch = ch - 32;
        printf("%c character is now converted to an uppercase alphabet.", ch);
    }
    else
    {
        printf("The given character is not an alphabet.\n");
    }
    return 0;
}
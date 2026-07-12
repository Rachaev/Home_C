
#include <stdio.h>

char text(char c)
{
    if (c >= 'a' && c <= 'z')
        return ('A' + (c-'a'));
     
     return c;
}

int main()
{
    char ch;
    
    while ((ch = getchar()) != '.')
    {
        putchar(text (ch));
    }
    
    return 0;
}

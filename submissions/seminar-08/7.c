#include <stdio.h>
#include <stddef.h>
#include <ctype.h>


void uppercase(char *s);

int main(void)
{
    char s1[] = "aBc-9 z!";
    char s2[] = "";

    uppercase(s1);
    uppercase(s2);

    puts(s1);
    puts(s2);
    return 0;
}

void uppercase(char *s)
{
    for (size_t i = 0; s[i] != '\0'; i++)
    {
        s[i] = (char)toupper((unsigned char)s[i]);
    }
}

#include <stdio.h>
#include <ctype.h>
void uppercase(char *s)
{
    for (size_t i = 0; s[i] != '\0'; i++)
    {
        s[i] = (char)toupper((unsigned char)s[i]);
    }
}
int main(void)
{
    char a[] = "aBc-9 z!";
    char b[] = "";
    uppercase(a);
    uppercase(b);
    printf("\"%s\" \"%s\"\n", a, b);
    return 0;
}
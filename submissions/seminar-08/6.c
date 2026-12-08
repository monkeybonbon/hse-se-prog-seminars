#include <stdio.h>
void drop_first(char *s)
{
    for (size_t i = 0; s[i] != '\0'; i++)
    {
        s[i] = s[i + 1];
    }
}
int main(void)
{
    char a[] = "cat";
    char b[] = "a";
    char c[] = "";
    drop_first(a);
    drop_first(b);
    drop_first(c);
    printf("\"%s\" \"%s\" \"%s\"\n", a, b, c);
    return 0;
}
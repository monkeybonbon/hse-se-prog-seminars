#include <stdio.h>

void drop_first(char *s);


int main(void)
{

    char s1[] = "cat";
    char s2[] = "a";
    char s3[] = "";

    drop_first(s1);
    drop_first(s2);
    drop_first(s3);

    return 0;
}

void drop_first(char *s)
{
    if (s[0] == '\0')
    {
        return;
    }
    size_t i = 0;
    while (s[i + 1] != '\0')
    {
        s[i] = s[i + 1];
        i++;
    }
    s[i] = '\0';
}


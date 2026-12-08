#include <stdio.h>
#include <stddef.h>
#include <string.h>

int append_bang(char *s, size_t capacity);

int main(void)
{
    char a[4] = "hi";
    char b[3] = "hi";
    char c[2] = "";

    int r1 = append_bang(a, 4);
    int r2 = append_bang(b, 3);
    int r3 = append_bang(c, 2);

    printf("r1 = %d, a = \"%s\"\n", r1, a);
    printf("r2 = %d, b = \"%s\"\n", r2, b);
    printf("r3 = %d, c = \"%s\"\n", r3, c);


    return 0;
}

int append_bang(char *s, size_t capacity)
{
    size_t len = strlen(s);
    if (len + 2 <= capacity)
    {
        s[len] = '!';
        s[len + 1] = '\0';
        return 1;
    }
    return 0;
}
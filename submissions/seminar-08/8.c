#include <stdio.h>
#include <string.h>
int append_bang(char *s, size_t capacity)
{
    size_t n = strlen(s);
    if (n + 2 > capacity)
        return 0;
    s[n] = '!';
    s[n + 1] = '\0';
    return 1;
}
int main(void)
{
    char a[4] = "hi";
    char b[3] = "hi";
    char c[2] = "";
    int x = append_bang(a, 4);
    int y = append_bang(b, 3);
    int z = append_bang(c, 2);
    printf("%d \"%s\"\n", x, a);
    printf("%d \"%s\"\n", y, b);
    printf("%d \"%s\"\n", z, c);
    return 0;
}
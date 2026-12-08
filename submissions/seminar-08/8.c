#include <stdio.h>
#include <string.h>

int append_bang(char *s, size_t capacity)
{
    size_t length = strlen(s);
    if (capacity - length < 2)
        return 0;

    s[length] = '!';
    s[length + 1] = '\0';
    return 1;
}

int main(void)
{
    char a[4] = "hi";
    char b[3] = "hi";
    char c[2] = "";

    int result = append_bang(a, sizeof a);
    printf("%d \"%s\"\n", result, a);

    result = append_bang(b, sizeof b);
    printf("%d \"%s\"\n", result, b);

    result = append_bang(c, sizeof c);
    printf("%d \"%s\"\n", result, c);
    return 0;
}

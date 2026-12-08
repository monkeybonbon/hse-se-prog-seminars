#include <stdio.h>
size_t my_strlen(const char *s)
{
    size_t n = 0;
    while (s[n] != '\0')
        n++;
    return n;
}
int main(void)
{
    printf("%zu\n", my_strlen("cat"));
    printf("%zu\n", my_strlen(""));
    return 0;
}
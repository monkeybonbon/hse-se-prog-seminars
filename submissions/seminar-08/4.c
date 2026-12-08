#include <stdio.h>

size_t my_strlen(const char *s)
{
    size_t length = 0;
    while (s[length] != '\0')
        length++;

    return length;
}

int main(void)
{
    printf("%zu\n", my_strlen("cat"));
    printf("%zu\n", my_strlen(""));
    return 0;
}

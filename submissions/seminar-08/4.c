#include <stdio.h>

size_t my_strlen(const char *s);

int main(void)
{
    
    printf("%zu\n", my_strlen("cat"));
    printf("%zu\n", my_strlen(""));
    

    return 0;
}

size_t my_strlen(const char *s)
{
    size_t len = 0;
    while (s[len] != '\0')
    {
        len++;
    }
    return len;
}
#include <stdio.h>

size_t count_digits(const char *s);

int main(void)
{
    printf("%d\n", count_digits("a12-b0"));
    printf("%d\n", count_digits("none"));
    printf("%d\n", count_digits(""));

    return 0;
}

size_t count_digits(const char *s)
{
    int count = 0;
    for (size_t i = 0; s[i] != '\0'; i++)
    {
        if ('0' <= s[i] && s[i] <= '9')
        {
            count++;
        }
    }
    return count;
}

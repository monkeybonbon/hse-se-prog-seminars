#include <limits.h>
#include <stdio.h>

int parse_binary(const char *s, unsigned *out)
{
    if (*s == '\0')
        return 0;

    unsigned value = 0;
    for (size_t i = 0; s[i] != '\0'; i++)
    {
        if (s[i] != '0' && s[i] != '1')
            return 0;

        unsigned bit = (unsigned)(s[i] - '0');
        if (value > (UINT_MAX - bit) / 2)
            return 0;

        value = value * 2 + bit;
    }

    *out = value;
    return 1;
}

int main(void)
{
    const char *examples[] = {"1011", "000", "10a", ""};
    for (size_t i = 0; i < sizeof examples / sizeof examples[0]; i++)
    {
        unsigned value = 42;
        int result = parse_binary(examples[i], &value);
        printf("\"%s\": %d, out = %u\n", examples[i], result, value);
    }
    return 0;
}

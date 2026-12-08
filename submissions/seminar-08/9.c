#include <stdio.h>
#include <stddef.h>
#include <limits.h>

int parse_binary(const char *s, unsigned *out)
{
    if (s[0] == '\0')
    {
        return 0;
    }

    unsigned val = 0;
    for (size_t i = 0; s[i] != '\0'; i++)
    {
        if (s[i] != '0' && s[i] != '1')
        {
            return 0;
        }
        unsigned bit = (unsigned)(s[i] - '0');
        if (val > (UINT_MAX - bit) / 2)
        {
            return 0;
        }
        val = val * 2 + bit;
    }
    *out = val;
    return 1;

}

int main(void)
{
    unsigned res = 999;
    if (parse_binary("1011", &res)) {
        printf("успех, %u\n", res);
    } else {
        printf("ошибка\n");
    }

    if (parse_binary("000", &res)) {
        printf("успех, %u\n", res);
    } else {
        printf("ошибка\n");
    }

    if (parse_binary("10a", &res)) {
        printf("успех, %u\n", res);
    } else {
        printf("ошибка\n");
    }

    if (parse_binary("", &res)) {
        printf("успех, %u\n", res);
    } else {
        printf("ошибка\n");
    }

    return 0;
}
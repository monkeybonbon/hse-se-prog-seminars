#include <stdio.h>
#include <limits.h>
int parse_binary(const char *s, unsigned *out)
{
    unsigned rez = 0;
    if (s[0] == '\0')
        return 0;
    for (size_t i = 0; s[i] != '\0'; i++)
    {
        if (s[i] != '0' && s[i] != '1')
            return 0;
        unsigned bit = (unsigned)(s[i] - '0');
        if (rez > (UINT_MAX - bit) / 2)
            return 0;
        rez = rez * 2 + bit;
    }
    *out = rez;
    return 1;
}
int main(void)
{
    const char *t[] = {"1011", "000", "10a", ""};
    for (size_t i = 0; i < sizeof t / sizeof t[0]; i++)
    {
        unsigned num = 7;
        int ok = parse_binary(t[i], &num);
        printf("\"%s\": %d %u\n", t[i], ok, num);
    }
    return 0;
}
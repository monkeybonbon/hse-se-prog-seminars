#include "stdio.h"
#include "string.h"

int parse_binary(const char *s, unsigned *out) {
    if (strlen(s) == 0) {
        return 0;
    }

    unsigned long long ou = 0;
    unsigned long long d = 1;
    for (int i = strlen(s) - 1; i >= 0; --i) {
        if (s[i] < '0' || s[i] > '1') {
            return 0;
        }

        if (s[i] == '1' && d == 0) {
            return 0;
        }
        if (s[i] == '1') {
            ou += d;
        }

        if (ou >= 1ll << 32) {
            return 0;
        }

        d *= 2;

        if (d >= 1ll << 32) {
            d = 0;
        }
    }
    *out = ou;
    return 1;
}

int main(void) {
    char c[] = "1011";
    char d[] = "000";
    char e[] = "10a";
    char f[] = "";
    unsigned out = 0;
    parse_binary(c, &out);
    printf("%d\n", out);
    parse_binary(d, &out);
    printf("%d\n", out);
    parse_binary(e, &out);
    printf("%d\n", out);
    parse_binary(f, &out);
    printf("%d\n", out);
}
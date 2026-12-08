#include <stdio.h>
#include <string.h>
#include <limits.h>

int parse_binary(const char *s, unsigned *out) {
    size_t n = strlen(s);
    if (n == 0) {
        return 0;
    }
    unsigned count = 0;
    for (size_t i = 0; i < n; i++) {
        if(s[i] != '0' && s[i] != '1') {
            return 0;
        }
        if (count > UINT_MAX / 2) {
            return 0;
        }
        count *= 2;
        count+= s[i] - 48;
    }
    *out = count;
    return 1;

}

int main(void) {
    char s[1000];
    unsigned out = 567;

    if (scanf("%999s", s) == 1) {
        int res = parse_binary(s, &out);
        printf("%d %u\n", res, out);
    }

    return 0;
}
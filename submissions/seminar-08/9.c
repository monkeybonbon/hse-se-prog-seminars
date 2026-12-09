#include <stdio.h>
#include <string.h>

size_t my_strlen(const char *s) {
    size_t cnt = 0;
    while (*s != '\0') {
        cnt++;
        s++;
    }
    return cnt;
}


int parse_binary(const char *s, unsigned *out) {
    int len = my_strlen(s);
    if (len == 0 || len > 32) {
        return 0;
    }

    unsigned int res = 0;
    int i = 0;
    while (*s != '\0') {
        if (*s != '0' && *s != '1') {
            return 0;
        }
        res += (*s - '0') * (1 << len - i - 1);
        i++; s++;
    }
    *out = res;
    return 1;
}

int main(void) {
    char a[4] = "010";
    unsigned out;
    parse_binary(a, &out);
    printf("%d", out);

    return 0;
}

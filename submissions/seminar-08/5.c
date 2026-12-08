#include "stdio.h"

size_t count_digits(const char *s) {
    size_t ans = 0;
    size_t i = 0;
    while (s[i] != '\0') {
        ans += '0' <= s[i] && s[i] <= '9';
        i++;
    }

    return ans;
}

int main(void) {

    printf("%zu\n", count_digits("a12-b0"));
    printf("%zu\n", count_digits("none"));
    printf("%zu\n", count_digits(""));

    return 0;
}
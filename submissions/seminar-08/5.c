#include <stdio.h>
#include <string.h>

size_t count_digits(const char *s) {
    size_t cnt = 0;
    while (*s != '\n') {
        if ('0' <= *s && *s <= '9') {
            cnt++;
        }
        s++;
    }
    return cnt;
}

int main(void) {
    printf("%zu", count_digits("a12-b0"));

    return 0;
}

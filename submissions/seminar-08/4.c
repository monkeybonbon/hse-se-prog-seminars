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

int main(void) {
    printf("%zu", my_strlen("cat"));

    return 0;
}

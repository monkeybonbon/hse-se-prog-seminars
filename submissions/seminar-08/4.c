#include "stdio.h"

size_t my_strlen(const char *s) {
    size_t ans = 0;

    while (s[ans] != '\0') {
        ans++;
    }

    return ans;
}

int main(void) {

    printf("%zu\n", my_strlen("cat"));
    printf("%zu\n", my_strlen(""));

    return 0;
}
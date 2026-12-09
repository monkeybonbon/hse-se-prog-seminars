#include <stddef.h>
#include <stdio.h>

int append_bang(char *s, size_t capacity) {
    if (s == NULL) {
        return 0;
    }

    size_t i = 0;
    while (s[i] != '\0') {
        ++i;
    }
    if (capacity < i + 2) {
        return 0;
    }
    s[i] = '!';
    s[i+1] = '\0';
    return 1;
}

int main(void) {
    char a[4] = "hi";
    printf("%d\n", append_bang(a, 4));
    printf("%d\n", append_bang(a, 3));

    return 0;
}

#include <stdio.h>
#include <string.h>

int append_bang(char *s, size_t capacity) {
    int len = 0;
    while (*s != '\0') {
        s++;
        len++;
    }

    if (len + 1 < capacity) {
        *s = '!';
        *(s + 1) = '\0';
        return 1;
    }
    return 0;
}

int main(void) {
    char a[10] = "cat";
    printf("%s", a);
    append_bang(a, 10);
    printf("%s", a);

    return 0;
}

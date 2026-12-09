#include <stdio.h>
#include <stddef.h>

int append_bang(char *s, size_t capacity) {
    size_t i = 0;

    while (s[i] != '\0') {
        i++;
    }

    if (i + 1 >= capacity) {
        return 0;
    }

    s[i] = '!';
    s[i + 1] = '\0';

    return 1;
}

int main(void) {
    char a[4] = "hi";
    char b[3] = "hi";
    char c[2] = "";

    printf("%d %s\n", append_bang(a, 4), a);
    printf("%d %s\n", append_bang(b, 3), b);
    printf("%d %s\n", append_bang(c, 2), c);

    return 0;
}

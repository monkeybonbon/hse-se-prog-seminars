#include <stdio.h>
#include <string.h>

int append_bang(char *s, size_t capacity) {
    const size_t len = strlen(s);
    if (len + 1 >= capacity) {
        return 0;
    }

    s[len] = '!';
    s[len + 1] = '\0';
    return 1;
}

int main(void) {
    char a[4] = "hi";
    char b[3] = "hi";
    char c[2] = "";

    const int first = append_bang(a, 4);
    const int second = append_bang(b, 3);
    const int third = append_bang(c, 2);
    printf("%d \"%s\"\n", first, a);
    printf("%d \"%s\"\n", second, b);
    printf("%d \"%s\"\n", third, c);
    return 0;
}

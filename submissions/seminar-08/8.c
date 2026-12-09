#include <stdio.h>
#include <string.h>

int append_bang(char *s, size_t capacity) {
    size_t n = strlen(s);
    if (n + 1 >= capacity) return 0;
    s[n] = '!';
    s[n + 1] = '\0';
    return 1;
}

int main(void) {
    char a[4] = "hi", b[3] = "hi", c[2] = "";
    printf("%d %s\n", append_bang(a, sizeof a), a);
    printf("%d %s\n", append_bang(b, sizeof b), b);
    printf("%d %s\n", append_bang(c, sizeof c), c);
    return 0;
}

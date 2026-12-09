#include <stddef.h>
#include <stdio.h>
#include <string.h>

int append_bang(char *s, size_t capacity) {
    size_t len = strlen(s);
    if (len + 2 > capacity) {
        return 0;
    }
    s[len] = '!';
    s[len + 1] = '\0';
    return 1;
}

int main(void) {
    char s[64];
    if (!fgets(s, sizeof s, stdin)) {
        return 1;
    }
    s[strcspn(s, "\r\n")] = '\0';

    int ok = append_bang(s, sizeof s);
    printf("%d, \"%s\"\n", ok, s);
    return 0;
}
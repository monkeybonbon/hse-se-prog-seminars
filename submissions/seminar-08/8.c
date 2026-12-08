#include <stdio.h>
#include <string.h>

int append_bang(char *s, size_t capacity) {
    if (strlen(s) + 1 >= capacity) {
        return 0;
    }
    s[strlen(s)] = '!';
    return 1;
}

int main(void) {
    char s[4] = "hi";
    append_bang(s, sizeof s);
    printf("%s\n", s);
    return 0;
}
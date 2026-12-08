#include <stdio.h>
#include <string.h>

int append_bang(char *s, size_t capacity);

int main(void) {
    char s[4] = "hi";
    append_bang(s, 4);
    printf("%s", s);
    return 0;
}

int append_bang(char *s, size_t capacity) {
    if (capacity - strlen(s) >= 2) {
        s[capacity - 2] = '!';
        s[capacity - 1] = '\0';
        return 1;
    }
    else {
        return 0;
    }
}
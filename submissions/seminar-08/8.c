#include <stdio.h>
#include <string.h>

int append_bang(char *s, size_t capacity) {
    if (sizeof(s) == capacity) {
        return 0;
    } else {
        s[strlen(s)] = '!';
        s[strlen(s)] = '\n';
        return 1;
    }
}
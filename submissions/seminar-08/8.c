#include "stdio.h"
#include "string.h"


int append_bang(char *s, size_t capacity) {
    if (strlen(s) + 2 > capacity) {
        return 0;
    }

    s[strlen(s) + 1] = '\0';
    s[strlen(s)] = '!';
    return 1;
}

int main(void) {
    char a[4] = "hi";
    append_bang(a, 4);

    char b[3] = "hi";
    append_bang(b, 3);

    char c[2] = "";
    append_bang(c, 2);

    puts(a);
    puts(b);
    puts(c);
}
#include <stdio.h>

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

    int result = append_bang(a, sizeof a);
    printf("%d %s\n", result, a);

    return 0;
}
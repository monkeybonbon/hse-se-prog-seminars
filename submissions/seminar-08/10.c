#include <stddef.h>
#include <stdio.h>

size_t split_commas(char *s, char *parts[]) {
    size_t count = 0;
    parts[count++] = s;

    for (char *p = s; *p != '\0'; ++p) {
        if (*p == ',') {
            *p = '\0';
            parts[count++] = p + 1;
        }
    }

    return count;
}

int main(void) {
    char line[1024];
    if (!fgets(line, sizeof line, stdin)) {
        return 0;
    }

    for (char *p = line; *p != '\0'; ++p) {
        if (*p == '\n' || *p == '\r') {
            *p = '\0';
            break;
        }
    }

    char *parts[1024];
    size_t n = split_commas(line, parts);

    for (size_t i = 0; i < n; ++i) {
        printf("%s\"%s\"", i ? ", " : "", parts[i]);
    }
    putchar('\n');
    return 0;
}

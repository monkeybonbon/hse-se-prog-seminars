#include <stdio.h>

size_t split_commas(char *s, char *parts[]) {
    size_t c_parts = 1;
    parts[0] = &s[0];
    for(size_t i = 0; s[i] != '\0'; i++) {
        if (s[i] == ','){
            s[i] = '\0';
            parts[c_parts] = &s[i+1];
            c_parts++;
        }
    }
    return c_parts;
}

int main(void) {
    char s[1000];
    char *parts[1000];

    scanf("%999s", s);

    size_t n = split_commas(s, parts);
    printf("%zu\n", n);

    for (size_t i = 0; i < n; i++) {
        printf("\"%s\"\n",parts[i]);
    }

    return 0;
}
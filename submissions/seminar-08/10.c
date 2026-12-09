#include <stdio.h>

size_t split_commas(char *s, char *parts[]) {
    size_t cnt = 1;
    parts[0] = s;
    for (size_t i = 0; s[i] != '\0'; ++i) {
        if (s[i] == ',') {
            s[i] = '\0';
            parts[cnt++] = s + i + 1;
        }
    }
    return cnt;
}

int main(void) {
    char a[] = "red,blue", b[] = ",a,,", c[] = "";
    char *parts[10];
    size_t n = split_commas(a, parts);
    printf("%zu\n", n);
    for (size_t i = 0; i < n; i++) puts(parts[i]);
    n = split_commas(b, parts);
    printf("%zu\n", n);
    for (size_t i = 0; i < n; i++) puts(parts[i]);
    n = split_commas(c, parts);
    printf("%zu\n", n);
    for (size_t i = 0; i < n; i++) puts(parts[i]);
    return 0;
}

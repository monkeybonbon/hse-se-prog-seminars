#include <stdio.h>
#include <string.h>

size_t split_commas(char *s, char *parts[]) {
    size_t count = 0;
    parts[count++] = s;

    while (*s != '\0') {
        if (*s == ',') {
            *s = '\0';
            parts[count++] = s + 1;
        }
        s++;
    }

    return count;
}

int main(void) {
    char s[] = ",a,,";
    char *parts[10];
    size_t count = split_commas(s, parts);
    printf("%zu\n", count);
    
    return 0;
}
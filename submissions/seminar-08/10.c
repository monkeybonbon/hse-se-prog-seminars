#include <stdio.h>
#include <stddef.h>

size_t split_commas(char *s, char *parts[]) {
    size_t count = 1;

    parts[0] = s;

    for (size_t i = 0; s[i] != '\0'; i++) {
        if (s[i] == ',') {
            s[i] = '\0';
            parts[count] = s + i + 1;
            count++;
        }
    }

    return count;
}

int main(void) {
    char a[] = "red,blue";
    char b[] = ",a,,";
    char c[] = "";

    char *parts[10];

    size_t count = split_commas(a, parts);

    printf("Количество: %zu\n", count);
    for (size_t i = 0; i < count; i++) {
        printf("[%s]\n", parts[i]);
    }

    count = split_commas(b, parts);

    printf("Количество: %zu\n", count);
    for (size_t i = 0; i < count; i++) {
        printf("[%s]\n", parts[i]);
    }

    count = split_commas(c, parts);

    printf("Количество: %zu\n", count);
    for (size_t i = 0; i < count; i++) {
        printf("[%s]\n", parts[i]);
    }

    return 0;
}

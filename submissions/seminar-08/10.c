#include <stdio.h>

size_t split_commas(char *s, char *parts[]) {
    size_t count = 1;
    parts[0] = s;

    for (size_t i = 0; s[i] != '\0'; ++i) {
        if (s[i] == ',') {
            s[i] = '\0';
            parts[count] = &s[i + 1];
            ++count;
        }
    }

    return count;
}

int main(void) {
    char a[] = "red,blue";
    char b[] = ",a,,";
    char c[] = "";
    char *examples[] = {a, b, c};
    char *parts[4];

    for (size_t i = 0; i < sizeof examples / sizeof examples[0]; ++i) {
        const size_t count = split_commas(examples[i], parts);
        printf("%zu", count);
        for (size_t j = 0; j < count; ++j) {
            printf(" \"%s\"", parts[j]);
        }
        printf("\n");
    }
    return 0;
}

#include "stdio.h"
#include "string.h"

size_t split_commas(char *s, char *parts[]) {
    size_t ind = 0;
    int fl = 1;
    int n = strlen(s);
    for (int i = 0; i <= n; ++i) {
        if (fl) {
            parts[ind] = &s[i];
            fl = 0;
            ind++;
        }
        if (s[i] == ',') {
            s[i] = '\0';
            fl = 1;
        }
    }
    return ind;
}

int main(void) {
    char c[] = "red,blue";
    char d[] = ",a,,";
    char e[] = "";

    char *parts[100];
    int cnt;

    cnt = split_commas(c, parts);
    for (int i = 0; i < cnt; i++) {
        printf("\"%s\" ", parts[i]);
    }
    printf("\n");

    cnt = split_commas(d, parts);
    for (int i = 0; i < cnt; i++) {
        printf("\"%s\" ", parts[i]);
    }
    printf("\n");

    cnt = split_commas(e, parts);
    for (int i = 0; i < cnt; i++) {
        printf("\"%s\" ", parts[i]);
    }
    printf("\n");
}
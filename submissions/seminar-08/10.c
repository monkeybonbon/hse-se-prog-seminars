#include <stddef.h>
#include <stdio.h>

size_t split_commas(char *s, char *parts[]) {
    if (s == NULL || parts == NULL) {
        return 0;
    }

    size_t last_ind = 0;
    size_t i = 0;
    size_t count = 0;
    while (s[i] != '\0') {
        if (s[i] == ',') {
            s[i] = '\0';
            parts[count] = s + last_ind;
            last_ind = i + 1;
            count += 1;
        }
        ++i;
    }
    parts[count] = s +last_ind;

    return count + 1;
}

int main(void) {
    char s[] = "red,blue";
    char *parts[100];
    size_t res = split_commas(s, parts); 
    printf("%zu\n", res);
    for (size_t i = 0; i < res; i++)
    {
        printf("%td ", parts[i] - s);
    }
    printf("\n");

    return 0;
}

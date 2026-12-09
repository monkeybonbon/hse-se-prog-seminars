#include <stdio.h>
#include <string.h>

void uppercase(char *s) {
    while (*s != '\0') {
        if ('a' <= *s && *s <= 'z') {
            *s += 'A' - 'a';
        }
        s++;
    }
}

int main(void) {
    char a[10] = "cat";
    printf("%s", a);
    uppercase(a);
    printf("%s", a);

    return 0;
}

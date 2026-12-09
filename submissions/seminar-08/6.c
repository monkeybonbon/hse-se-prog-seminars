#include <stdio.h>
#include <string.h>

void drop_first(char *s) {
    while (*s != '\0') {
        *s = *(s + 1);
        s++;
    }
}

int main(void) {
    char a[10] = "cat";
    printf("%s", a);
    drop_first(a);
    printf("%s", a);

    return 0;
}

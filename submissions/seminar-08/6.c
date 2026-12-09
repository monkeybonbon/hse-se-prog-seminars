#include <stdio.h>
#include <string.h>

void drop_first(char *s) {
    for (size_t i = 0; s[i] != '\0'; ++i) {
        s[i] = s[i + 1];
    }
}

int main(void) {
    char a[] = "cat", b[] = "a", c[] = "";
    drop_first(a);
    drop_first(b);
    drop_first(c);
    puts(a);
    puts(b);
    puts(c);
    return 0;
}

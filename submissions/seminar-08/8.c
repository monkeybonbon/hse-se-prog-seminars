#include <stdio.h>
#include <string.h>
int append_bang(char *s, size_t capacity) {
    if ((capacity - strlen(s)) >= 2) {
        s[strlen(s)] = '!';
        s[strlen(s)] = '\0';
        return 1;
    } else {
        return 0;
    }
}
int main(void) {
    char a[4] = "hi";
    char b[3] = "hi";
    char c[2] = "";
    int r1 = append_bang(a, 4);
    int r2 = append_bang(b, 3);
    int r3 = append_bang(c, 2);
    printf("%d %s\n", r1, a);
    printf("%d %s\n", r2, b);
    printf("%d %s\n", r3, c);
    return 0;
}
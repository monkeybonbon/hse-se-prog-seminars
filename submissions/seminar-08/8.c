#include <stdio.h>
#include <string.h>
int append_bang(char *s, size_t capacity){
    for (int i = 0; i < capacity; i++){
        if (s[i] == '\0' && i < capacity - 1){
            s[i] = '!';
            s[i + 1] = '\0';
            return 1;
        }
    }
    return 0;
}

int main(void){
    char a[4] = "hi";
    printf("%s %d\n", a, append_bang(a, 4));
    char b[3] = "hi";
    printf("%s %d\n", b, append_bang(b, 3));
    char c[2] = "";
    printf("%s %d\n", c, append_bang(c, 2));
}
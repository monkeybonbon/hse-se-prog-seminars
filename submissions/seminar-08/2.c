#include <stdio.h>
#include <string.h>

int main(void) {
    char s[] = "apple";
    s[2] = '\0';

    printf("%s %zu %zu\n", s, strlen(s), sizeof s);
    printf("%c %c %c",s[3], s[4], s[5]);
    return 0;

} /*
вывод ap 2 6
от массива осталось le\0

*/
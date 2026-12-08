#include <stdio.h>
#include <string.h>

int main(void)
{
    char s[] = "apple";
    s[2] = '\0';

    // Вывод: ap 2 6. После первого '\0' остаются 'l', 'e', '\0'
    printf("%s %zu %zu\n", s, strlen(s), sizeof s);
    return 0;
}

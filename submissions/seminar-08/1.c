#include <stdio.h>
#include <string.h>

int main(void){
    char s[10] = "cat";
    printf("%zu\n", strlen(s));
    printf("%zu\n", sizeof s);

    return 0;
}
//strlenвыдаст 3 так как "0\" нпходится на 3 индексе
//sizeof выведет 10 так как в чаре стоит 10
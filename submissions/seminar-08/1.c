#include <stdio.h>
#include <string.h>

int main(void){
    char s[10] = "cat";
    printf("%lu %td\n",strlen(s), sizeof(s));
}
/*
strlen(s) 3;
sizeof(s) 10;
\0 на 3 индексе
*/
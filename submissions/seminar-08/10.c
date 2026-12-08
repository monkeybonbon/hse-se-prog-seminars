#include <stdio.h>

size_t split_commas(char *s, char *parts[]){
    size_t i = 0, j = 0, temp = 0;
    while (s[i]!='\0'){
        if (s[i]==','){
            s[i] = '\0';
            parts[j] = &s[temp];
            temp = i+1;
            j++;
        }
        i++;
    }
    parts[j] = &s[temp];
    return j+1;
}

int main(void){
    char s[] = ",a,,";
    char *parts[10];
    printf("%zu\n", split_commas(s, parts));

    return 0;
}
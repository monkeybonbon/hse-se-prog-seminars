#include <stdio.h>
#include <ctype.h>
void uppercase(char *s){
int i = 0;
while (s[i] != '\0') {
    s[i] = toupper(s[i]);
    i++;
}

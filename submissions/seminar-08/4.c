#include <stdio.h>

size_t my_strlen(const char *s) 
{
    size_t count = 0;
    
    while (s[count] != '\0') 
    {
        
        count++;
    }
    
    return count;
}

int main(void) 
{
    //const char *str1 = "cat";
    //size_t len1 = my_strlen(str1);
    //printf("%zu", len1);

}
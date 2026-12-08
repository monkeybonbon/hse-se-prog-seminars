#include <stdio.h>
void drop_first(char *s) 
{

    if (s == NULL || *s == '\0') 
    {
        return;
    }

    while (*s != '\0') 
    {
        *s = *(s + 1);
        
        s++;
    }
}
int main(void)
{
    
}
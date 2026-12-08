#include <stdio.h>
#include <ctype.h>
void uppercase(char *s) 
{
    
    while (*s != '\0') 
    {
        
        *s = toupper((unsigned char)*s);
        s++; 
    }
}
int main(void) 
{
    
}
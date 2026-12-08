#include <stdio.h>

size_t count_digits(const char *s)
{
    
    size_t count = 0;
    
    
    while (*s != '\0') 
    {
        
        if (*s >= '0' && *s <= '9') 
        {
            count++;


        }

        s++;
    }
    
    return count;
}

int main(void)
{
    
}
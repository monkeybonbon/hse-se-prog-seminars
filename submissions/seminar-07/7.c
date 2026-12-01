#include <stdio.h>
#include <stdarg.h>


int sum(int count, ...)
{
    
    int result=0;
    va_list ap;
    va_start(ap, count);
    for (int i =0; i < count; i++)
    {
        result += va_arg(ap, int);
    }
    va_end(ap);
    return result;
}


int main(void) 
{

    return 0;
  
}
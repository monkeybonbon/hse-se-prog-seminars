#include <stdio.h>

static int result=0;
int add_to_total(int delta)
{
    result += delta;
    return result;
}
void reset_total(void)
{
    result = 0;
    //return result;

}
int main(void) 
{

    return 0;
  
}
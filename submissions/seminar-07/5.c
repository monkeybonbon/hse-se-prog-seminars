#include <stdio.h>


unsigned callsum(void)
{
    static int count = 0;
    count++;
    return count;


}

int main(void) {
    

}
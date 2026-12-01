#include <stdarg.h>
#include <stdio.h>

double weighted_sum(int count, ...){
    double s = 0, c2;
    int c1;
    va_list ap;
    va_start(ap, count);
    for (int i = 0; i < count; i++){
        c1 = va_arg(ap, int);
        c2 = va_arg(ap, double);
        s += ((double)c1 * c2);
    }
    va_end(ap);
    return s;
}

int main(void){
    printf("%.1lf\n", weighted_sum(2, 4, 0.5, 8, 0.25));
    printf("%.1lf\n", weighted_sum(1, -3, 1.5));
    printf("%.1lf\n", weighted_sum(0));
}
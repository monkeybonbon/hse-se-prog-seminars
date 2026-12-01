#include <stdio.h>
#include <stdarg.h>

double weighted_sum(int count, ...){
    double sum = 0.0;

    va_list ap;
    va_start(ap, count);

    for (int i = 0; i < count; i++) {
        int a = va_arg(ap, int);
        double weight = va_arg(ap, double);

        sum += a * weight;
    }

    va_end(ap);
    return sum;
}


int main(void){
    weighted_sum(2, 4, 0.5, 8, 0.25);
    return 0;
}
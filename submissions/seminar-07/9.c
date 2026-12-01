#include <stdio.h>
#include <stdarg.h>

double weighted_sum(int count, ...){
    if (count == 0){ return 0.0;}
    int num;
    double weight, sum = 0;
    va_list ap;
    va_start(ap,count);
    for (int i = 0; i<count; i++){
        num = va_arg(ap, int);
        weight = va_arg(ap, double);
        sum=sum + num*weight;
    }
    va_end(ap);
    return sum;
}

int main(void){
    printf("%lf\n", weighted_sum(2, 4, 0.5, 8, 0.25));
    printf("%lf\n", weighted_sum(1, -3, 1.5));
    printf("%lf\n", weighted_sum(0));

    return 0;
}
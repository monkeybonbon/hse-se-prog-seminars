#include <stdio.h>
#include <stdarg.h>

double weighted_sum(int count, ...) {
    va_list ap; 
    va_start(ap, count * 2); 
    double res = 0; 
    
    for (int i = 0; i < count; i++) {
        double x = va_arg(ap, double);
        int y = va_arg(ap, int);
        res += x * y; 
    }

    return res; 
}

int main(void)
{
#ifdef LOCAL
    freopen("/Users/torpol/HSE/input.txt", "r", stdin);
    freopen("/Users/torpol/HSE/output.txt", "w", stdout);
#endif

}

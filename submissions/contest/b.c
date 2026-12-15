#include <stdio.h>
#include <math.h>

/* целая часть квадратного корня из x */
unsigned long long isqrt(unsigned long long x) {
    unsigned long long r = (unsigned long long)sqrt((double)x);
    while (r * r > x) r--;                 /* поправка, если sqrt округлил вверх */
    while ((r + 1) * (r + 1) <= x) r++;    /* поправка, если округлил вниз */
    return r;
}

/* то же, что f, но без переполнения: настоящее произведение x * [sqrt(x)] */
unsigned long long h(unsigned long long x) {
    return x * isqrt(x);
}

unsigned g(unsigned y) {
    for (unsigned long long k = 0; k < 65536; k++) {
        unsigned long long target = y + k * 4294967296ULL;   /* y + k * 2^32 */
        unsigned long long lo = 0, hi = 4294967295ULL;
        while (lo < hi) {                                    /* бинпоиск */
            unsigned long long mid = (lo + hi) / 2;
            if (h(mid) < target) lo = mid + 1;
            else hi = mid;
        }
        if (h(lo) == target) return (unsigned)lo;
    }
    return 0;
}

int main(void) {
    unsigned x;
    scanf("%u", &x);
    printf("%u\n", g(x));
    return 0;
}
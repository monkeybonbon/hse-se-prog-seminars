#include <stdio.h>
#include <stdarg.h>

int sum(int cnt, ...)
{
    va_list ap;

    va_start(ap, cnt);
    int res = 0;

    for (int i = 0; i < cnt; i++)
        res += va_arg(ap, int);

    return res;
}

int main(void)
{
#ifdef LOCAL
    freopen("/Users/torpol/HSE/input.txt", "r", stdin);
    freopen("/Users/torpol/HSE/output.txt", "w", stdout);
#endif

    printf("%d", sum(4, 1, 2, 3, 4));
}

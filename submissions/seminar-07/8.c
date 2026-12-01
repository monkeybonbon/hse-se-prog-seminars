#include <stdio.h>
#include <stdarg.h>

int count_in_range(int low, int high, int count, ...)
{
    va_list ap;
    va_start(ap, count);

    int res = 0;

    for (int i = 0; i < count; i++)
    {
        int val = va_arg(ap, int);
        if (low <= val && val <= high)
        {
            res++;
        }
    }

    return res;
}

int main(void)
{
#ifdef LOCAL
    freopen("/Users/torpol/HSE/input.txt", "r", stdin);
    freopen("/Users/torpol/HSE/output.txt", "w", stdout);
#endif

    printf("%d\n", count_in_range(4, 4, 3, 4, 0, 4));
}

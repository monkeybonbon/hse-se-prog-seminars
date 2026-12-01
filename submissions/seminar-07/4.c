#include <stdarg.h>
#include <stdio.h>

void show(const char *format, ...)
{
    va_list ap;
    va_start(ap, format);

    // При передаче через многоточие float преобразуется в double, а short в int.
    double first = va_arg(ap, double);
    int second = va_arg(ap, int);
    va_end(ap);

    printf(format, first, second);
}

int main(void)
{
    float first = 1.5f;
    short second = 2;
    show("%.1f %d\n", first, second);
    return 0;
}

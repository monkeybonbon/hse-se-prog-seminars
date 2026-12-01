#include <stdarg.h>

int sum(int count, ...) {
    va_list ap;
    va_start(ap, count);

    int result = 0;

    for (int i = 0; i < count; ++i) {
        result += va_arg(ap, int);
    }

    va_end(ap);

    return result;
}

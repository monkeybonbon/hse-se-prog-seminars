#include <stdio.h>
#include <stdarg.h>

int debug_ints(int count, ...) {
    int total_chars = 0;
    int written = printf("[DEBUG]");
    if (written < 0) {
        return written;
    }
    total_chars += written;

    va_list args;
    va_start(args, count);

    for (int i = 0; i < count; ++i) {
        int val = va_arg(args, int);
        written = printf(" %d", val);
        if (written < 0) {
            va_end(args);
            return written;
        }
        total_chars += written;
    }

    va_end(args);

    written = printf("\n");
    if (written < 0) {
        return written;
    }
    total_chars += written;

    return total_chars;
}

int main(void) {
    int n1 = debug_ints(3, 7, -2, 10); // Печатает: [DEBUG] 7 -2 10
    printf("Символов: %d\n", n1);      // Выведет: 16

    return 0;
}

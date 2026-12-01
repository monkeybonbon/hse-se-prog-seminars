/*
void check(int count, ...);
va_start(ap, count)

check(2, 1.5f, (short)7)

1) va_arg(ap, double) - float при передаче в ... повышается до double
2) va_arg(ap, int) - short при передаче в ... повышается до int
*/

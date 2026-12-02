/*
Сначала нужно прочитать double, потом int:

double x = va_arg(ap, double);
int y = va_arg(ap, int);

При передаче через ... значение float превращается в double,
а значение short превращается в int. Поэтому 1.5f читаем как
double, а (short)7 читаем как int.
*/

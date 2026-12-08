#include <stdio.h>

size_t count_digits(const char *s) {
  if (s == NULL) {
    return 0;
  }

  size_t count = 0;
  for (size_t i = 0; s[i] != '\0'; i++) {
    if (s[i] >= '0' && s[i] <= 9) {
      count++;
    }
  }
  return count;
}

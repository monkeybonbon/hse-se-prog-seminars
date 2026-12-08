#include <stdio.h>

size_t my_strlen(const char *s) {
  if (s[0] == '\0' || s == NULL) {
    return 0;
  }
  size_t count = 0;
  while (s[count] != '\0') {
    ++count;
  }
  return count;
}

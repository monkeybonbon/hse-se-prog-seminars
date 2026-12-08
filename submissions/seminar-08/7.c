#include <stdio.h>

void uppercase(char *s) {
  if (s == NULL) {
    return;
  }
  size_t i = 0;
  while (s[i] != '\0') {
    if (s[i] >= 'a' && s[i] <= 'z') {
      s[i] = s[i] - 32;
      ++i;
    }
  }
}

#include <stdio.h>
#include <string.h>

int append_bang(char *s, size_t capacity) {
  if (s == NULL) {
    return 0;
  }

  size_t len = strlen(s);
  if ((len + 2) > capacity) {
    return 0;
  }

  s[len] = '!';
  s[len + 1] = '\0';
  return 1;
}

#include <uchar.h>
#include <stdlib.h>

char *ascii(const char16_t *wstr, bool translate_slashes);
void c16cpy(char16_t *out, uint32_t *outsize, char *s);

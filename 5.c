#include <ctype.h>
#include <string.h>

int main(void) {
    return 0;
}


int prva_rijec(char *s)
{
    int broj = 0;
    int u_rijeci = 0;

    // 1) Prebroj sve rijeci u ORIGINALNOM stringu
    for (int i = 0; s[i] != '\0'; i++) {
        if (!isspace((unsigned char)s[i]) && !u_rijeci) {
            broj++;
            u_rijeci = 1;
        } else if (isspace((unsigned char)s[i])) {
            u_rijeci = 0;
        }
    }

    // 2) U stringu ostavi samo prvu rijec (i ukloni vodece razmake)
    int start = 0;
    while (s[start] != '\0' && isspace((unsigned char)s[start])) start++;

    int end = start;
    while (s[end] != '\0' && !isspace((unsigned char)s[end])) end++;

    // pomjeri prvu rijec na pocetak (ako je bilo vodecih razmaka)
    if (start > 0) memmove(s, s + start, (size_t)(end - start));

    s[end - start] = '\0';

    return broj;
}

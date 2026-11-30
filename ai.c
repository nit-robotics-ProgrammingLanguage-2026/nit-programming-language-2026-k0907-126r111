
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int is_palindrome(char str[])
{
    unsigned char *l = (unsigned char *)str;
    unsigned char *r = l + strlen(str);

    while (l < r)
    {
        if (!isalnum(*l)) { ++l; continue; }
        if (!isalnum(r[-1])) { --r; continue; }
        if (tolower(*l++) != tolower(*--r)) return 0;
    }

    return 1;
}

int main(void)
{
    char str[102];
    if (fgets(str, sizeof str, stdin))
        printf("%s", is_palindrome(str) ? "OK" : "NG");
    return 0;
}
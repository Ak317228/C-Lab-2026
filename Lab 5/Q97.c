#include <stdio.h>
#include <ctype.h>

int main(void)
{
    char str[200], *p;
    int vowels = 0;
    char ch;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    p = str;
    while (*p != '\0') {
        ch = (char)tolower((unsigned char)*p);
        if (ch == 'a' || ch == 'e' || ch == 'i' ||
            ch == 'o' || ch == 'u')
            vowels++;
        p++;
    }

    printf("Number of vowels = %d\n", vowels);

    return 0;
}

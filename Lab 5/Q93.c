#include <stdio.h>
#include <ctype.h>

int main(void)
{
    char str[200], *p;
    int words = 0, in_word = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    p = str;
    while (*p != '\0') {
        if (!isspace((unsigned char)*p)) {
            if (!in_word) {
                words++;
                in_word = 1;
            }
        } else {
            in_word = 0;
        }
        p++;
    }

    printf("Number of words = %d\n", words);

    return 0;
}

#include <stdio.h>

int main(void)
{
    char str[200], *p;
    int total = 0, without_spaces = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    p = str;
    while (*p != '\0' && *p != '\n') {
        total++;
        if (*p != ' ')
            without_spaces++;
        p++;
    }

    printf("Length including spaces = %d\n", total);
    printf("Length excluding spaces = %d\n", without_spaces);

    return 0;
}

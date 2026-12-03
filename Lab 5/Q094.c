#include <stdio.h>
#include <string.h>

int main(void)
{
    char str[100], reversed[100];
    char *p, *q;
    size_t len;

    printf("Enter a string: ");
    if (fgets(str, sizeof(str), stdin) == NULL)
        return 1;

    str[strcspn(str, "\n")] = '\0';
    len = strlen(str);

    p = str + len;
    q = reversed;

    while (p > str) {
        --p;
        *q = *p;
        ++q;
    }
    *q = '\0';

    printf("Original string = %s\n", str);
    printf("Reversed string = %s\n", reversed);

    return 0;
}

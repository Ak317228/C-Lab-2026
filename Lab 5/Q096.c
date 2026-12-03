#include <stdio.h>
#include <string.h>

int main(void)
{
    char str[20][100];
    char *p[20], *temp;
    int n, i, j;

    printf("Enter number of strings: ");
    scanf("%d", &n);

    if (n < 1 || n > 20) {
        printf("Invalid number of strings.");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("Enter string %d: ", i + 1);
        scanf("%99s", str[i]);
        p[i] = str[i];
    }

    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (strcmp(p[j], p[j + 1]) > 0) {
                temp = p[j];
                p[j] = p[j + 1];
                p[j + 1] = temp;
            }
        }
    }

    printf("\nStrings in ascending order:\n");
    for (i = 0; i < n; i++)
        printf("%s\n", p[i]);

    return 0;
}

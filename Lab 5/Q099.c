#include <stdio.h>
#include <ctype.h>

int main(void)
{
    FILE *fp;
    int ch, vowels = 0;

    fp = fopen("input.txt", "r");
    if (fp == NULL) {
        printf("File cannot be opened.\n");
        return 1;
    }

    while ((ch = fgetc(fp)) != EOF) {
        ch = tolower((unsigned char)ch);
        if (ch == 'a' || ch == 'e' || ch == 'i' ||
            ch == 'o' || ch == 'u')
            vowels++;
    }

    fclose(fp);
    printf("Number of vowels = %d\n", vowels);

    return 0;
}

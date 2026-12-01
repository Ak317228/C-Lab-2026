#include <stdio.h>
#include <ctype.h>

int main(void)
{
    FILE *fp;
    int ch, characters = 0, words = 0, lines = 0;
    int in_word = 0, last_char = '\0';

    fp = fopen("input.txt", "r");
    if (fp == NULL) {
        printf("File cannot be opened.\n");
        return 1;
    }

    while ((ch = fgetc(fp)) != EOF) {
        characters++;
        last_char = ch;

        if (ch == '\n')
            lines++;

        if (isspace((unsigned char)ch)) {
            in_word = 0;
        } else if (!in_word) {
            words++;
            in_word = 1;
        }
    }

    if (characters > 0 && last_char != '\n')
        lines++;

    fclose(fp);

    printf("Characters = %d\n", characters);
    printf("Words = %d\n", words);
    printf("Lines = %d\n", lines);

    return 0;
}

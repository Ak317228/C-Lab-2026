#include <stdio.h>

struct student {
    int rollno;
    char name[50];
    float marks;
};

int main(void)
{
    FILE *fp;
    struct student s;
    int n, i;

    fp = fopen("SVNITSTUDENT.DAT", "a");
    if (fp == NULL) {
        printf("File cannot be opened.\n");
        return 1;
    }

    printf("Enter number of students to append: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Invalid number of students.\n");
        fclose(fp);
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("\nEnter roll number: ");
        scanf("%d", &s.rollno);

        printf("Enter name: ");
        scanf(" %49[^\n]", s.name);

        printf("Enter total marks: ");
        scanf("%f", &s.marks);

        fprintf(fp, "%d %s %.2f\n", s.rollno, s.name, s.marks);
    }

    fclose(fp);
    printf("Information appended successfully.\n");

    return 0;
}

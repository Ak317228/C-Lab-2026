#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int r1, c1, r2, c2, i, j, k;
    int *a, *b, *c;

    printf("Enter rows and columns of first matrix: ");
    scanf("%d%d", &r1, &c1);

    printf("Enter rows and columns of second matrix: ");
    scanf("%d%d", &r2, &c2);

    if (r1 <= 0 || c1 <= 0 || r2 <= 0 || c2 <= 0) {
        printf("Invalid matrix dimensions.");
        return 1;
    }

    if (c1 != r2) {
        printf("Matrix multiplication is not possible.");
        return 1;
    }

    a = malloc((size_t)r1 * c1 * sizeof(int));
    b = malloc((size_t)r2 * c2 * sizeof(int));
    c = calloc((size_t)r1 * c2, sizeof(int));

    if (a == NULL || b == NULL || c == NULL) {
        printf("Memory allocation failed.");
        free(a);
        free(b);
        free(c);
        return 1;
    }

    printf("Enter first matrix elements:\n");
    for (i = 0; i < r1; i++)
        for (j = 0; j < c1; j++)
            scanf("%d", a + i * c1 + j);

    printf("Enter second matrix elements:\n");
    for (i = 0; i < r2; i++)
        for (j = 0; j < c2; j++)
            scanf("%d", b + i * c2 + j);

    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            for (k = 0; k < c1; k++)
                *(c + i * c2 + j) +=
                    (*(a + i * c1 + k)) * (*(b + k * c2 + j));
        }
    }

    printf("Product of matrices:\n");
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++)
            printf("%d ", *(c + i * c2 + j));
        printf("\n");
    }

    free(a);
    free(b);
    free(c);

    return 0;
}

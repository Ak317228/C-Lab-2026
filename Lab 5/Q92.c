#include <stdio.h>

int main(void)
{
    int a[100], n, i, max;
    int *p;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        printf("Invalid size.");
        return 1;
    }

    printf("Enter elements:\n");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    p = a;
    max = *p;

    for (i = 1; i < n; i++) {
        if (*(p + i) > max)
            max = *(p + i);
    }

    printf("Biggest number = %d\n", max);

    return 0;
}

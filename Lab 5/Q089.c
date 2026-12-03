#include <stdio.h>

int main(void)
{
    int a[100], b[100], n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        printf("Invalid size.");
        return 1;
    }

    printf("Enter array elements:\n");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for (i = 0; i < n; i++)
        *(b + i) = *(a + n - 1 - i);

    printf("Reversed array:\n");
    for (i = 0; i < n; i++)
        printf("%d ", b[i]);

    return 0;
}

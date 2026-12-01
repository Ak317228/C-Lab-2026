#include <stdio.h>

#define BIG(a, b) ((a) > (b) ? (a) : (b))

int main(void)
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);

    printf("Biggest number = %d\n", BIG(a, b));

    return 0;
}

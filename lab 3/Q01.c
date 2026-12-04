
#include <stdio.h>

int main()
{
    int n, i, num, max, secondmax;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n < 2)
        {
        printf("Enter at least 2 numbers");
        return 0;
                                        }

    printf("Enter %d numbers:\n", n);

    scanf("%d", &max);
    scanf("%d", &secondmax);

    if (secondmax > max)
    {
        int temp = max;
        max = secondmax;
        secondmax = temp;
    }

    for (i = 2; i < n; i++)
    {
        scanf("%d", &num);

        if (num > max)
        {
            secondmax = max;
            max = num;
        }
        else if (num > secondmax)
        {
            secondmax = num;
        }
    }

    printf("Maximum number = %d\n", max);
    printf("Second maximum number = %d\n", secondmax);

    return 0;
}
                                                                                                                                                                                                            
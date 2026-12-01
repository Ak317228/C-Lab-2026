#include <stdio.h>

enum color {
    RED = 1,
    GREEN,
    BLUE,
    WHITE,
    BLACK
};

int main(void)
{
    int choice;

    printf("1. RED\n");
    printf("2. GREEN\n");
    printf("3. BLUE\n");
    printf("4. WHITE\n");
    printf("5. BLACK\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch ((enum color)choice) {
        case RED:
            printf("Red = #FF0000\n");
            break;
        case GREEN:
            printf("Green = #00FF00\n");
            break;
        case BLUE:
            printf("Blue = #0000FF\n");
            break;
        case WHITE:
            printf("White = #FFFFFF\n");
            break;
        case BLACK:
            printf("Black = #000000\n");
            break;
        default:
            printf("Invalid choice.\n");
    }

    return 0;
}

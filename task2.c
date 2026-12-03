#include <stdio.h>

int main() {
    int x = 0, y = 0;
    char move;

    printf("Robot starts at (%d,%d)\n", x, y);
    printf("Enter movement commands (W/A/S/D), Q to quit:\n");

    while (1) {
        scanf(" %c", &move);

        switch (move) {
            case 'W':
                y = (y - 1 + 5) % 5;
                break;

            case 'A':
                x = (x - 1 + 5) % 5;
                break;

            case 'S':
                y = (y + 1) % 5;
                break;

            case 'D':
                x = (x + 1) % 5;
                break;

            case 'Q':
                goto exit_loop;

            default:
                continue;
        }

        switch ((x == 2) && (y == 2)) {
            case 1:
                goto boom;
            default:
                break;
        }
    }

exit_loop:
    printf("Final coordinates: (%d,%d)\n", x, y);
    return 0;

boom:
    printf("SYSTEM DESTROYED\n");
    return 0;
}

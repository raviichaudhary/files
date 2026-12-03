#include <stdio.h>

int main() {
    int score = 10, attempts = 0;

    while (attempts <= 3) {
        int bonus = 5;

        if ((score > 15 && ++attempts) || score == 10) {
            score += bonus;

            if (score == 15) {
                score += 5;
                score *= 2;      // replicates fallthrough: case 15 into case 20
            } else if (score == 20) {
                score *= 2;
            } else {
                score = 0;       // replicates default
            }
        }

        attempts++;
    }

    printf("Final Score: %d\n", score);
    return 0;
}

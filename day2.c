#include <stdio.h>

int main() {
    int a[3][3];
    int i, j, sum = 0;

    // Input the 3x3 matrix elements
    printf("Enter 9 elements for the 3x3 matrix:\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    // Add the main diagonal elements (where row index equals column index: a[0][0], a[1][1], a[2][2])
    for(i = 0; i < 3; i++) {
        sum += a[i][i];
    }

    // Display the final sum
    printf("Diagonal sum = %d\n", sum);

    return 0;
}

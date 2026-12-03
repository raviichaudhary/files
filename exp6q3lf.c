#include <stdio.h>

int main() {
    int number;
    int square;

    read_input: 

    printf("Enter a positive integer: ");
    scanf("%d", &number);


    if (number < 0) {
        printf("Error: Negative numbers are not allowed.\n");
        printf("Jumping back using goto...\n\n");
        
        goto read_input; 
    }

    square = number * number;
    printf("Success! The square of %d is %d.\n", number, square);

    return 0;
}

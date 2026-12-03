#include <stdio.h>

int main() {
    char operator;
    float num1, num2, result;

    printf("--- Simple Calculator ---\n");
    printf("Enter an operator (+, -, *, /): ");

    scanf(" %c", &operator); 

    printf("Enter two operands (separated by space): ");
    scanf("%f %f", &num1, &num2);

    switch (operator) {
        case '+':
            result = num1 + num2;
            printf("Result: %.2f + %.2f = %.2f\n", num1, num2, result);
            break; 

        case '-':
            result = num1 - num2;
            printf("Result: %.2f - %.2f = %.2f\n", num1, num2, result);
            break;

        case '*':
            result = num1 * num2;
            printf("Result: %.2f * %.2f = %.2f\n", num1, num2, result);
            break;

        case '/':

            if (num2 != 0) {
                result = num1 / num2;
                printf("Result: %.2f / %.2f = %.2f\n", num1, num2, result);
            } else {
                printf("Error: Division by zero is mathematically undefined!\n");
            }
            break;

        default:

            printf("Error: Invalid operator entered.\n");
            break;
    }

    return 0;
}

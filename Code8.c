#include <stdio.h>

int main() {
    int num1, num2, result = 0;

    // Input two numbers
    printf("Enter first number: ");
    scanf("%d", &num1);
    printf("Enter second number: ");
    scanf("%d", &num2);

    // Handle negative numbers
    int positive = 1;
    if (num1 < 0 && num2 >= 0) {
        num1 = -num1;
        positive = -1;
    } else if (num2 < 0 && num1 >= 0) {
        num2 = -num2;
        positive = -1;
    } else if (num1 < 0 && num2 < 0) {
        num1 = -num1;
        num2 = -num2;
    }

    // Multiply using repeated addition
    for (int i = 0; i < num2; i++) {
        result += num1;
    }

    // Apply sign
    result *= positive;

    // Output result
    printf("Multiplication of the two numbers = %d\n", result);

    return 0;
}


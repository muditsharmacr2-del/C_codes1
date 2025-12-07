#include <stdio.h>

int main() {
    char op;
    double num1, num2, result;
    char choice;

    do {
        
        printf("Enter an operator (+, -, *, /): ");
       
        scanf(" %c", &op);

      
        printf("Enter two numbers: ");
        if (scanf("%lf %lf", &num1, &num2) != 2) {
            printf("Invalid input. Please enter numbers.\n");
          
          
            while (getchar() != '\n');
            continue;  
        }

        switch (op) {
            case '+':
                result = num1 + num2;
                printf("Result: %.2lf + %.2lf = %.2lf\n", num1, num2, result);
                break;
            case '-':
                result = num1 - num2;
                printf("Result: %.2lf - %.2lf = %.2lf\n", num1, num2, result);
                break;
            case '*':
                result = num1 * num2;
                printf("Result: %.2lf * %.2lf = %.2lf\n", num1, num2, result);
                break;
            case '/':
                if (num2 == 0) {
                    printf("Error: Division by zero is not allowed.\n");
                } else {
                    result = num1 / num2;
                    printf("Result: %.2lf / %.2lf = %.2lf\n", num1, num2, result);
                }
                break;
            default:
                printf("Error: Invalid operator.\n");
        }

       
        printf("Do you want to perform another calculation? (y/n): ");
        scanf(" %c", &choice); 
        
    } while (choice == 'y' || choice == 'Y');

    printf("Thank you! Goodbye.\n");
    return 0;
}


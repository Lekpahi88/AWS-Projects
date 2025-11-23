#include <stdio.h>
#include <stdlib.h>
#include <math.h>

void printMenu() {
    printf("\n=================================\n");
    printf("       CALCULATOR MENU\n");
    printf("=================================\n");
    printf("1. Addition (+)\n");
    printf("2. Subtraction (-)\n");
    printf("3. Multiplication (*)\n");
    printf("4. Division (/)\n");
    printf("5. Modulus (%%)\n");
    printf("6. Power (x^y)\n");
    printf("7. Square Root\n");
    printf("0. Exit\n");
    printf("=================================\n");
    printf("Enter your choice: ");
}

double add(double a, double b) {
    return a + b;
}

double subtract(double a, double b) {
    return a - b;
}

double multiply(double a, double b) {
    return a * b;
}

double divide(double a, double b) {
    if (b == 0) {
        printf("Error: Division by zero!\n");
        return 0;
    }
    return a / b;
}

int modulus(int a, int b) {
    if (b == 0) {
        printf("Error: Modulus by zero!\n");
        return 0;
    }
    return a % b;
}

double power(double base, double exponent) {
    return pow(base, exponent);
}

double squareRoot(double num) {
    if (num < 0) {
        printf("Error: Cannot calculate square root of negative number!\n");
        return 0;
    }
    return sqrt(num);
}

int main() {
    int choice;
    double num1, num2, result;
    int int1, int2, intResult;

    printf("\n*** Welcome to Calculator Program ***\n");

    while (1) {
        printMenu();

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input! Please enter a number.\n");
            while (getchar() != '\n');
            continue;
        }

        if (choice == 0) {
            printf("\nThank you for using the calculator. Goodbye!\n");
            break;
        }

        switch (choice) {
            case 1:
                printf("Enter first number: ");
                scanf("%lf", &num1);
                printf("Enter second number: ");
                scanf("%lf", &num2);
                result = add(num1, num2);
                printf("Result: %.2f + %.2f = %.2f\n", num1, num2, result);
                break;

            case 2:
                printf("Enter first number: ");
                scanf("%lf", &num1);
                printf("Enter second number: ");
                scanf("%lf", &num2);
                result = subtract(num1, num2);
                printf("Result: %.2f - %.2f = %.2f\n", num1, num2, result);
                break;

            case 3:
                printf("Enter first number: ");
                scanf("%lf", &num1);
                printf("Enter second number: ");
                scanf("%lf", &num2);
                result = multiply(num1, num2);
                printf("Result: %.2f * %.2f = %.2f\n", num1, num2, result);
                break;

            case 4:
                printf("Enter dividend: ");
                scanf("%lf", &num1);
                printf("Enter divisor: ");
                scanf("%lf", &num2);
                if (num2 != 0) {
                    result = divide(num1, num2);
                    printf("Result: %.2f / %.2f = %.2f\n", num1, num2, result);
                }
                break;

            case 5:
                printf("Enter first integer: ");
                scanf("%d", &int1);
                printf("Enter second integer: ");
                scanf("%d", &int2);
                if (int2 != 0) {
                    intResult = modulus(int1, int2);
                    printf("Result: %d %% %d = %d\n", int1, int2, intResult);
                }
                break;

            case 6:
                printf("Enter base: ");
                scanf("%lf", &num1);
                printf("Enter exponent: ");
                scanf("%lf", &num2);
                result = power(num1, num2);
                printf("Result: %.2f ^ %.2f = %.2f\n", num1, num2, result);
                break;

            case 7:
                printf("Enter number: ");
                scanf("%lf", &num1);
                if (num1 >= 0) {
                    result = squareRoot(num1);
                    printf("Result: √%.2f = %.2f\n", num1, result);
                }
                break;

            default:
                printf("Invalid choice! Please select a valid option (0-7).\n");
                break;
        }
    }

    return 0;
}

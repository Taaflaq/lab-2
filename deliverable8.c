#include <stdio.h>

/* Adds two numbers */
float add(float a, float b) { return a + b; }

/* Subtracts second number from the first */
float subtract(float a, float b) { return a - b; }

/* Multiplies two numbers */
float multiply(float a, float b) { return a * b; }

/* Divides a by b with zero protection */
float divide(float a, float b) {
    if (b == 0) {
        printf("Error: Cannot divide by zero.\n");
        return 0;
    }
    return a / b;
}

int main() {
    int choice;
    float x, y;

    printf("Calculator Menu:\n");
    printf("1. Add\n2. Subtract\n3. Multiply\n4. Divide\n");
    printf("Choose an option: ");

    if (scanf("%d", &choice) != 1) {
        printf("Invalid input. Please enter a valid number.\n");
        return 1;
    }

    printf("Enter first number: ");
    if (scanf("%f", &x) != 1) {
        printf("Invalid number.\n");
        return 1;
    }

    printf("Enter second number: ");
    if (scanf("%f", &y) != 1) {
        printf("Invalid number.\n");
        return 1;
    }

    switch (choice) {
        case 1: printf("Result: %.2f\n", add(x, y)); break;
        case 2: printf("Result: %.2f\n", subtract(x, y)); break;
        case 3: printf("Result: %.2f\n", multiply(x, y)); break;
        case 4: printf("Result: %.2f\n", divide(x, y)); break;
        default: printf("Invalid option.\n");
    }

    return 0;
}

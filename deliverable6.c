#include <stdio.h>

float add(float a, float b) { return a + b; }
float subtract(float a, float b) { return a - b; }
float multiply(float a, float b) { return a * b; }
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
    scanf("%d", &choice);

    printf("Enter first number: ");
    scanf("%f", &x);
    printf("Enter second number: ");
    scanf("%f", &y);

    switch (choice) {
        case 1: printf("Result: %.2f\n", add(x, y)); break;
        case 2: printf("Result: %.2f\n", subtract(x, y)); break;
        case 3: printf("Result: %.2f\n", multiply(x, y)); break;
        case 4: printf("Result: %.2f\n", divide(x, y)); break;
        default: printf("Invalid option.\n");
    }

    return 0;
}

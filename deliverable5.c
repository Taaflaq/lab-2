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
    printf("Addition: %.2f\n", add(5, 3));
    printf("Subtraction: %.2f\n", subtract(5, 3));
    printf("Multiplication: %.2f\n", multiply(5, 3));
    printf("Division: %.2f\n", divide(5, 3));
    return 0;
}

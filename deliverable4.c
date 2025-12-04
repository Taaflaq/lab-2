#include <stdio.h>

float add(float a, float b) { return a + b; }
float subtract(float a, float b) { return a - b; }
float multiply(float a, float b) { return a * b; }

int main() {
    printf("Addition: %.2f\n", add(5, 3));
    printf("Subtraction: %.2f\n", subtract(5, 3));
    printf("Multiplication: %.2f\n", multiply(5, 3));
    return 0;
}

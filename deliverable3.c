#include <stdio.h>

float add(float a, float b) { return a + b; }
float subtract(float a, float b) { return a - b; }

int main() {
    printf("Addition test: %.2f\n", add(5, 3));
    printf("Subtraction test: %.2f\n", subtract(5, 3));
    return 0;
}

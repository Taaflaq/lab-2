#include <stdio.h>

float add(float a, float b) {
    return a + b;
}

int main() {
    float result = add(5, 3);
    printf("Addition test: %.2f\n", result);
    return 0;
}

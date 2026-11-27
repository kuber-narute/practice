#include <stdio.h>

void calculateSumAndProduct(int a, int b, int *sum, int *product) {
    *sum = a + b;
    *product = a * b;
}

void incrementByValue(int *num, int step) {
    *num += step;
}

int add(int a, int b) {
    return a + b;
}

int multiply(int a, int b) {
    return a * b;
}

int main(void) {
    int x, y;
    int sum = 0, product = 0;

    printf("Enter two integers: ");
    if (scanf("%d %d", &x, &y) != 2) {
        printf("Invalid input.\n");
        return 1;
    }

    calculateSumAndProduct(x, y, &sum, &product);
    printf("Via pointer parameters -> Sum: %d, Product: %d\n", sum, product);

    incrementByValue(&x, 5);
    printf("First number after adding 5 via pointer: %d\n", x);

    int (*operation)(int, int) = add;
    printf("Via function pointer (add): %d\n", operation(x, y));

    operation = multiply;
    printf("Via function pointer (multiply): %d\n", operation(x, y));

    return 0;
}

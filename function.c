#include <stdio.h>

int add(int a, int b);
int findMax(int a, int b);
long long factorial(int n);

int add(int a, int b) {
    return a + b;
}

int findMax(int a, int b) {
    return (a > b) ? a : b;
}

long long factorial(int n) {
    long long result = 1;
    for (int i = 2; i <= n; i++) {
        result *= i;
    }
    return result;
}

int main(void) {
    int x, y, n;

    printf("Enter two integers: ");
    if (scanf("%d %d", &x, &y) != 2) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Sum: %d\n", add(x, y));
    printf("Maximum: %d\n", findMax(x, y));

    printf("Enter a non-negative integer for factorial (0 to 20): ");
    if (scanf("%d", &n) != 1 || n < 0 || n > 20) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Factorial of %d = %lld\n", n, factorial(n));

    return 0;
}

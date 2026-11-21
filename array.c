#include <stdio.h>

int main(void) {
    int n;

    printf("Enter number of elements (1 to 100): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) {
        printf("Invalid size.\n");
        return 1;
    }

    int arr[100];
    int sum = 0;

    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
        sum += arr[i];
    }

    int max = arr[0];
    printf("Array elements: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
        if (arr[i] > max) {
            max = arr[i];
        }
    }

    printf("\nSum = %d\n", sum);
    printf("Average = %.2f\n", (double)sum / n);
    printf("Maximum = %d\n", max);

    return 0;
}

#include <stdio.h>

int main(void) {
    int n;

    printf("Enter number of elements (1 to 100): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) {
        printf("Invalid size.\n");
        return 1;
    }

    int arr[100];
    int *ptr = arr;

    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        if (scanf("%d", ptr + i) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
    }

    int largest = *ptr;
    for (int i = 1; i < n; i++) {
        if (*(ptr + i) > largest) {
            largest = *(ptr + i);
        }
    }

    printf("Largest element = %d\n", largest);

    return 0;
}

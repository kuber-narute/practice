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

    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++) {
        if (scanf("%d", ptr + i) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
    }

    int sum = 0;
    printf("\nElements accessed via pointer:\n");
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = %d (address: %p)\n", i, *(ptr + i), (void *)(ptr + i));
        sum += *(ptr + i);
    }

    printf("Sum = %d\n", sum);

    return 0;
}

#include <stdio.h>

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main(void) {
    int num = 10;
    int *ptr = &num;

    printf("Value of num: %d\n", num);
    printf("Address of num: %p\n", (void *)&num);
    printf("Pointer ptr stores address: %p\n", (void *)ptr);
    printf("Value pointed to by ptr (*ptr): %d\n", *ptr);

    *ptr = 25;
    printf("Updated value of num via pointer: %d\n", num);

    int x = 5, y = 12;
    printf("\nBefore swap: x = %d, y = %d\n", x, y);
    swap(&x, &y);
    printf("After swap:  x = %d, y = %d\n", x, y);

    return 0;
}

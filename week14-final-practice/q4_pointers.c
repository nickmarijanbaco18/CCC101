// Name: Nickmarijan P. Baco
// Section: B182

#include <stdio.h>

void swap(int *a, int *b);

int main(void) {
    int x, y;

    // Read two integers from the user
    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    // Print values before swapping, call swap with addresses, then print after
    printf("Before: x=%d y=%d\n", x, y);
    swap(&x, &y);
    printf("After:  x=%d y=%d\n", x, y);

    // Print the memory address of x
    printf("Address of x: %p\n", (void *)&x);

    return 0;
}

// Swaps the values stored at the memory addresses pointed to by a and b
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}
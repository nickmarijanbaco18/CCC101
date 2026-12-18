// Name: Nickmarijan P. Baco
// Section: B182

#include <stdio.h>

int linearSearch(const int a[], int n, int target);
void bubbleSort(int a[], int n);

int main(void) {
    int data[6] = {42, 15, 8, 23, 4, 16};
    int n = 6;
    int target;

    // Print the original array
    printf("Original: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", data[i]);
    }
    printf("\n");

    // Get target value from user and search for it
    printf("Enter a number to search: ");
    scanf("%d", &target);

    int index = linearSearch(data, n, target);
    if (index != -1) {
        printf("Found %d at index %d\n", target, index);
    } else {
        printf("%d not found\n", target);
    }

    // Sort the array in ascending order
    bubbleSort(data, n);

    // Print the sorted array
    printf("Sorted: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", data[i]);
    }
    printf("\n");

    return 0;
}

// Searches the array sequentially and returns the index or -1 if not found
int linearSearch(const int a[], int n, int target) {
    for (int i = 0; i < n; i++) {
        if (a[i] == target) {
            return i;
        }
    }
    return -1;
}

// Sorts the array in ascending order using adjacent swaps
void bubbleSort(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (a[j] > a[j + 1]) {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}
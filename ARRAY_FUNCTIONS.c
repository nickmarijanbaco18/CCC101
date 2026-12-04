#include <stdio.h>

int getMax(int arr[]) {
    int max = arr[0];
    int i;
    for (i = 1; i < 10; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    return max;
}

int getMin(int arr[]) {
    int min = arr[0];
    int i;
    for (i = 1; i < 10; i++) {
        if (arr[i] < min) {
            min = arr[i];
        }
    }
    return min;
}

int main() {
    int nums[10], choice, i;

    printf("Enter 10 numbers:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &nums[i]);
    }

    printf("Enter 1 for Max or 2 for Min: ");
    scanf("%d", &choice);

    if (choice == 1) {
        printf("Max: %d\n", getMax(nums));
    } else {
        printf("Min: %d\n", getMin(nums));
    }

    return 0;
}
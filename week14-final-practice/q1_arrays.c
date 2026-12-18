// Name: Nickmarijan P. Baco
// Section: B182

#include <stdio.h>

#define SIZE 6

int main(void) {
    int scores[SIZE];
    int sum = 0;

    // Read 6 quiz scores and compute the running sum
    printf("Enter 6 scores: ");
    for (int i = 0; i < SIZE; i++) {
        scanf("%d", &scores[i]);
        sum += scores[i];
    }

    // Calculate average using double division for decimal precision
    double average = (double)sum / SIZE;

    // Initialize highest and lowest to the first element
    int highest = scores[0], highIndex = 0;
    int lowest = scores[0], lowIndex = 0;
    int aboveAvgCount = 0;

    // Find highest, lowest, their indices, and count scores above average
    for (int i = 0; i < SIZE; i++) {
        if (scores[i] > highest) {
            highest = scores[i];
            highIndex = i;
        }
        if (scores[i] < lowest) {
            lowest = scores[i];
            lowIndex = i;
        }
        if (scores[i] > average) {
            aboveAvgCount++;
        }
    }

    // Display results
    printf("Sum: %d\n", sum);
    printf("Average: %.2f\n", average);
    printf("Highest: %d at index %d\n", highest, highIndex);
    printf("Lowest: %d at index %d\n", lowest, lowIndex);
    printf("Scores above average: %d\n", aboveAvgCount);

    return 0;
}
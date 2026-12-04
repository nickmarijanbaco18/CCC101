#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int num, temp;

    printf("Enter an integer: ");
    if (scanf("%d", &num) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    temp = abs(num);

    while (temp >= 2) {
        temp -= 2;
    }

    if (temp == 0) {
        printf("%d is EVEN.\n", num);
    } else {
        printf("%d is ODD.\n", num);
    }

    return 0;
}
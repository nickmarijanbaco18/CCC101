// Name: Nickmarijan P. Baco
// Section: B182

#include <stdio.h>
#include <string.h>

struct Student {
    char name[30];
    int score;
};

int main(void) {
    struct Student list[3] = {
        {"Ana Reyes", 88},
        {"Ben Cruz", 92},
        {"Carla Dizon", 79}
    };
    int n = 3;
    int topIndex = 0;

    // 1. Print each student with their name length and score, tracking top scorer
    for (int i = 0; i < n; i++) {
        printf("%d. %s (%zu letters) - %d\n",
               i + 1, list[i].name, strlen(list[i].name), list[i].score);

        if (list[i].score > list[topIndex].score) {
            topIndex = i;
        }
    }

    // 2. Display the student with the highest score
    printf("Top scorer: %s with %d\n", list[topIndex].name, list[topIndex].score);

    // 3. Read a full name using fgets and strip the trailing newline with strcspn
    char searchName[30];
    printf("Enter a name to search: ");
    if (fgets(searchName, sizeof(searchName), stdin) != NULL) {
        searchName[strcspn(searchName, "\n")] = '\0';
    }

    // 4. Compare input against each student's name using strcmp
    int foundIndex = -1;
    for (int i = 0; i < n; i++) {
        if (strcmp(list[i].name, searchName) == 0) {
            foundIndex = i;
            break;
        }
    }

    if (foundIndex != -1) {
        printf("%s is on the list, score %d\n", list[foundIndex].name, list[foundIndex].score);
    } else {
        printf("%s not found\n", searchName);
    }

    return 0;
}
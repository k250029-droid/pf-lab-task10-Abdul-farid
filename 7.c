#include <stdio.h>
#include <string.h>
int main() {
    char names[4][20] = {"Alice", "Bob", "Charlie", "Diana"};
    char reg[4][5][20] = {
        {"Math", "Physics", "English"},
        {"Biology", "Chemistry"},
        {"Math", "Physics", "CS", "Philosophy"},
        {"History", "English", "Art"}
    };
    int count[4] = {3, 2, 4, 3};
    int x, y, match = 0;
    char query[20];
    printf("Course Registration List\n");
    printf("---------------------------\n");
    for (x = 0; x < 4; x++) {
        printf("%s: ", names[x]);
        for (y = 0; y < count[x]; y++) {
            printf("%s", reg[x][y]);
            if (y != count[x] - 1) printf(", ");
        }
        printf("\n");
    }
    printf("\nEnter course to search: ");
    fgets(query, sizeof(query), stdin);
    query[strcspn(query, "\n")] = '\0';
    printf("\nStudents enrolled in %s:\n", query);
    for (x = 0; x < 4; x++) {
        for (y = 0; y < count[x]; y++) {
            if (strcmp(reg[x][y], query) == 0) {
                printf("- %s\n", names[x]);
                match = 1;
                break;
            }
        }
    }
    if (!match) printf("No students found.\n");
    printf("\nStudents With Heavy Load (More than 3 courses):\n");
    match = 0;
    for (x = 0; x < 4; x++) {
        if (count[x] > 3) {
            printf("- %s (%d courses)\n", names[x], count[x]);
            match = 1;
        }
    }
    if (!match) printf("None\n");
    return 0;
}


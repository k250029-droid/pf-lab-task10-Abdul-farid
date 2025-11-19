#include <stdio.h>

int main() {
    char listNames[5][50] = {"Alice", "Bob", "Charlie", "Diana", "Eve"};
    int score[5] = {85, 92, 78, 96, 88};
    int top = -1, topPos = -1;
    int total = 0;
    for (int k = 0; k < 5; k++) {
        total += score[k];
        if (score[k] > top) {
            top = score[k];
            topPos = k;
        }
    }
    printf("Student Marks:\n");
    printf("Name\t\tMarks\n");
    printf("-------------------------\n");

    for (int k = 0; k < 5; k++) {
        printf("%s\t\t%d\n", listNames[k], score[k]);
    }
    printf("\nHighest Scorer: %s with %d marks\n", listNames[topPos], top);
    printf("Average Marks: %.2f\n", total / 5.0);
    return 0;
}


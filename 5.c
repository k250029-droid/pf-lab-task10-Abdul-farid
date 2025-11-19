#include <stdio.h>
#include <string.h>

int main() {
    int count, idx;
    int topScore = -1, topPos = -1;
    int totalMarks = 0;

    printf("Enter number of students: ");
    scanf("%d", &count);
    getchar();
    char studentNames[count][50];
    int scoreList[count];
    for (idx = 0; idx < count; idx++) {
        printf("Enter name of student %d: ", idx + 1);
        fgets(studentNames[idx], sizeof(studentNames[idx]), stdin);
        studentNames[idx][strcspn(studentNames[idx], "\n")] = '\0';

        printf("Enter marks of %s: ", studentNames[idx]);
        scanf("%d", &scoreList[idx]);
        getchar();

        if (scoreList[idx] > topScore) {
            topScore = scoreList[idx];
            topPos = idx;
        }
        
        totalMarks += scoreList[idx];
    }
    printf("\n--- Student Report ---\n");
    printf("Name\t\tMarks\n");
    printf("------------\n");
    for (idx = 0; idx < count; idx++) {
        printf("%s\t\t%d\n", studentNames[idx], scoreList[idx]);
    }
    printf("\nTop Student: %s (%d marks)\n", studentNames[topPos], topScore);
    printf("Class Average: %.2f\n", (float)totalMarks / count);
    return 0;
}


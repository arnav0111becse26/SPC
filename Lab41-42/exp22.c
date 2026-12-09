#include <stdio.h>
int main() {
    int marks[5], i;
    int total = 0, highest, lowest;
    float average;

    // Input marks
    for (i = 0; i < 5; i++) {
        printf("Enter marks of student %d: ", i + 1);
        scanf("%d", &marks[i]);
    }

    highest = lowest = marks[0];
    for (i = 0; i < 5; i++) {
        total = total + marks[i];

        if (marks[i] > highest)
            highest = marks[i];

        if (marks[i] < lowest)
            lowest = marks[i];
    }
  average = total / 5.0;

    printf("\nTotal Marks = %d\n", total);
    printf("Average Marks = %.2f\n", average);
    printf("Highest Marks = %d\n", highest);
    printf("Lowest Marks = %d\n", lowest);

    return 0;
}

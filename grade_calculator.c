#include <stdio.h>

int main() {
    int n, i;
    float marks[100], sum = 0.0, average;

    printf("Enter the number of subjects: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter marks for subject %d (out of 100): ", i + 1);
        scanf("%f", &marks[i]);
        sum += marks[i];
    }

    average = sum / n;
    printf("\nAverage Marks: %.2f\n", average);

    if (average >= 90) {
        printf("Grade: A+\n");
    } else if (average >= 80) {
        printf("Grade: A\n");
    } else if (average >= 70) {
        printf("Grade: B\n");
    } else if (average >= 60) {
        printf("Grade: C\n");
    } else if (average >= 50) {
        printf("Grade: D\n");
    } else {
        printf("Grade: F\n");
    }

    return 0;
}

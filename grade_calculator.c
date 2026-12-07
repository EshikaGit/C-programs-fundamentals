/* Grade Calculator
 * Reads n student scores, prints each score with a letter grade,
 * and reports the class average, highest, and lowest scores. */
#include <stdio.h>
char get_letter_grade(double score) {
    if (score >= 90.0) return 'A';
    if (score >= 80.0) return 'B';
    if (score >= 70.0) return 'C';
    if (score >= 60.0) return 'D';
    return 'F';
}

int main(void) {
    int n;
    printf("Enter number of students: ");
if (scanf("%d", &n) != 1 || n <= 0 || n > 1000) {
        printf("Invalid number of students.\n");
        return 1;
    }

    double scores[n];
    double sum = 0.0;

    for (int i = 0; i < n; i++) {
        printf("Enter score for student %d: ", i + 1);
        if (scanf("%lf", &scores[i]) != 1 || scores[i] < 0 || scores[i] > 100) {
    printf("Invalid score. Must be 0-100.\n");
    return 1;
}
sum += scores[i];
    }

    double highest = scores[0];
    double lowest = scores[0];

    printf("\n--- Grade Report ---\n");
    for (int i = 0; i < n; i++) {
        if (scores[i] > highest) highest = scores[i];
        if (scores[i] < lowest) lowest = scores[i];
        printf("Student %d: %.2f (%c)\n", i + 1, scores[i], get_letter_grade(scores[i]));
    }

    printf("\nClass Average: %.2f\n", sum / n);
    printf("Highest Score: %.2f\n", highest);
    printf("Lowest Score:  %.2f\n", lowest);

    return 0;
}

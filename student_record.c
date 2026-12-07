/* Student Records
 * Reads "name score" pairs from students.txt into an array of structs,
 * sorts them by score (highest first) using bubble sort,
 * and writes a ranked list to sorted_students.txt.
 * Note: names must be single words. */
#include <stdio.h>
#include <stdlib.h>

#define MAX_STUDENTS 100
#define MAX_NAME_LEN 50

typedef struct {
    char name[MAX_NAME_LEN];
    double score;
} Student;

// Sort descending by score
void sort_students(Student arr[], int count) {
    for (int i = 0; i < count - 1; i++) {
        for (int j = 0; j < count - i - 1; j++) {
            if (arr[j].score < arr[j + 1].score) {
                Student temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main(void) {
    FILE *in = fopen("students.txt", "r");
    if (!in) {
        perror("Error opening students.txt");
        return 1;
    }

    Student students[MAX_STUDENTS];
    int count = 0;

    while (count < MAX_STUDENTS && 
           fscanf(in, "%49s %lf", students[count].name, &students[count].score) == 2) {
        count++;
    }
    fclose(in);
   if (count == 0) {
    printf("No records found in students.txt.\n");
    return 1;
}
if (count == MAX_STUDENTS) {
    printf("Warning: only the first %d records were read.\n", MAX_STUDENTS);
}


    sort_students(students, count);

    FILE *out = fopen("sorted_students.txt", "w");
    if (!out) {
        perror("Error creating sorted_students.txt");
        return 1;
    }

    fprintf(out, "Rank | Name                 | Score\n");
    fprintf(out, "------------------------------------\n");
    for (int i = 0; i < count; i++) {
        fprintf(out, "%-4d | %-20s | %.2f\n", i + 1, students[i].name, students[i].score);
    }
    fclose(out);

    printf("Successfully sorted %d records into sorted_students.txt\n", count);
    return 0;
}

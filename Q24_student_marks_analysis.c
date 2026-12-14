#include <stdio.h>
int main(void) {
    int marks[50][20], students, subjects, i, j;
    int student_total[50], subject_total[20] = {0};
    int topper = 0, highest_total = 0, highest_average_subject = 0;
    float student_average, class_average, highest_class_average = 0.0f;
    printf("Enter number of students and subjects: ");
    scanf("%d%d", &students, &subjects);
    for (i = 0; i < students; i++) {
        student_total[i] = 0;
        printf("Enter marks for student %d: ", i + 1);
        for (j = 0; j < subjects; j++) {
            scanf("%d", &marks[i][j]);
            student_total[i] += marks[i][j];
            subject_total[j] += marks[i][j];
        }
    }
    for (i = 0; i < students; i++) {
        student_average = (float)student_total[i] / subjects;
        printf("Student %d Total = %d, Average = %.2f\n",
               i + 1, student_total[i], student_average);
        if (i == 0 || student_total[i] > highest_total) {
            highest_total = student_total[i];
            topper = i;
        }
    }
    for (j = 0; j < subjects; j++) {
        class_average = (float)subject_total[j] / students;
        printf("Subject %d Total = %d, Average = %.2f\n",
               j + 1, subject_total[j], class_average);
        if (j == 0 || class_average > highest_class_average) {
            highest_class_average = class_average;
            highest_average_subject = j;
        }
    }
    printf("Topper = Student %d\n", topper + 1);
    printf("Subject with highest class average = Subject %d\n",
           highest_average_subject + 1);
    return 0;
}

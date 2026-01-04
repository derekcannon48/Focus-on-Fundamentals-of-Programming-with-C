#include <stdio.h>
void calculateAverage(void);
FILE *fp;
int main()
{
    int i;
    fopen_s(&fp, "gradeOutput.txt", "w");
    for (i = 1;i <= 4;++i) {
        calculateAverage();
    }
    fclose(fp);
    return 0;
}

void calculateAverage(void) {
    printf("Please enter student's grades and I will calculate the average.\n");
    fprintf(fp, "Please enter student's grades and I will calculate the average.\n");
    int count = 0;
    double total = 0;
    double grade;
    scanf_s("%lf", &grade);
    fprintf(fp, "%.1lf", grade);
    if (grade < 0) {
        printf("No grades entered.\n");
        fprintf(fp, "\nNo grades entered.\n");
    }
    while (grade >= 0 && grade <= 100) {
        total = total + grade;
        ++count;
        scanf_s("%lf", &grade);
        fprintf(fp, " %.1lf", grade);

    }
    double average = total / count;
    if (average >= 0) {
        printf("The average of the numbers you entered is %.2lf\n\n", average);
        fprintf(fp, "\nThe average of the numbers you entered is %.2lf\n\n", average);
    }
}
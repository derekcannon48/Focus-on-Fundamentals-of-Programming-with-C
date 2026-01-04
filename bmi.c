#include <stdio.h>
int cou = 1;
FILE *fp;
void calculateBMI();

int main()
{
    int i;
    fopen_s(&fp, "bmiOutput.txt", "w");
    for (i = 1;i <= 4;++i) {
        calculateBMI();
    }
    fclose(fp);
    return 0;
}

void calculateBMI() {
    double w, h;
    printf("Please enter person %d's height in inches and weight in pounds:\n", cou);
    fprintf(fp, "Please enter person %d's height in inches and weight in pounds:\n", cou);
    scanf_s("%lf %lf", &h, &w);
    fprintf(fp, "%.1lf %.1lf\n", h, w);
    double BMI = (w * 703) / (h * h);
    printf("The BMI for person %d is: %.1lf", cou, BMI); //use variable i to input person number
    fprintf(fp, "The BMI for person %d is: %.1lf", cou, BMI);
    
    if (BMI >= 30.0) {
        printf(" Obese\n\n");
        fprintf(fp, " Obese\n\n");
    }
    if (BMI < 30.0 && BMI >= 25.0) {
        printf(" Overweight\n\n");
        fprintf(fp, " Overweight\n\n");
    }
    if (BMI < 25.0 && BMI >= 18.5) {
        printf(" Normal\n\n");
        fprintf(fp, " Normal\n\n");
    }
    if(BMI < 18.5 && BMI >= 0) {
        printf(" Underweight\n\n");
        fprintf(fp, " Underweight\n\n");
    }
    cou++;

}
#include <stdio.h>
FILE *fp;
void compare(void);
int main()
{
    int i;
    fopen_s(&fp, "largesmallOutput.txt", "w");

    for (i = 1; i <= 4; ++i){
        compare();
    }
    fclose(fp);
    return 0;
}

void compare(void)
{
    int w, x, y, z;
    printf("Please enter 4 integers. I will tell you which is largest and smallest.\n");
    fprintf(fp, "Please enter 4 integers. I will tell you which is largest and smallest.\n");
    scanf_s("%d %d %d %d", &w, &x, &y, &z);
    fprintf(fp, "%d %d %d %d\n", w, x, y, z);

    int Largerof12 = (w > x) ? w : x;

    int Largerof34 = (y > z) ? y : z;

    int Largest = (Largerof12 > Largerof34) ? Largerof12 : Largerof34;
    printf("The largest is %d\n", Largest);
    fprintf(fp, "The largest is %d\n", Largest);

    int Smallerof12 = (w < x) ? w : x;

    int Smallerof34 = (y < z) ? y : z;

    int Smallest = (Smallerof12 < Smallerof34) ? Smallerof12 : Smallerof34;

    printf("The smallest is %d\n", Smallest);
    fprintf(fp, "The smallest is %d\n", Smallest);
}
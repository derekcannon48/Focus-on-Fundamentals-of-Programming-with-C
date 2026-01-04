#include <stdio.h>
#include <string.h>
FILE *fp;

int main() {

    fopen_s(&fp, "weightlabOutput.txt", "w");

    char str1[] = "Mercury:";
    float mercuryWeight = (37.8 * 200) / 100;
    printf("%8s%6.1f\n", str1, mercuryWeight);
    fprintf(fp, "%8s%6.1f\n", str1, mercuryWeight);

    char str2[] = "Venus:";
    float venusWeight = (90.7 * 200) / 100;
    printf("%8s%6.1f\n", str2, venusWeight);
    fprintf(fp, "%8s%6.1f\n", str2, venusWeight);

    char str3[] = "Mars:";
    float marsWeight = (37.7 * 200) / 100;
    printf("%8s%6.1f\n", str3, marsWeight);
    fprintf(fp, "%8s%6.1f\n", str3, marsWeight);

    char str4[] = "Jupiter:";
    float jupiterWeight = (236.0 * 200) / 100;
    printf("%8s%6.1f\n", str4, jupiterWeight);
    fprintf(fp, "%8s%6.1f\n", str4, jupiterWeight);

    char str5[] = "Saturn:";
    float saturnWeight = (91.6 * 200) / 100;
    printf("%8s%6.1f\n", str5, saturnWeight);
    fprintf(fp, "%8s%6.1f\n", str5, saturnWeight);

    char str6[] = "Uranus:";
    float uranusWeight = (88.9 * 200) / 100;
    printf("%8s%6.1f\n", str6, uranusWeight);
    fprintf(fp, "%8s%6.1f\n", str6, uranusWeight);

    char str7[] = "Neptune:";
    float neptuneWeight = (112.0 * 200) / 100;
    printf("%8s%6.1f\n", str7, neptuneWeight);
    fprintf(fp, "%8s%6.1f\n", str7, neptuneWeight);

    fclose(fp);
    return 0;

}
//This is the solution to Text Format Lab Part I. 
//Please use this solution for Part II
#include <stdio.h>
FILE* fp;
FILE* fp1;

void output(char* str) {
    printf("+%s+\n", str);
    fprintf_s(fp1, "+%s+\n", str);
}

int main() {
    char wbuf[100];

    fopen_s(&fp, "getty.txt", "r");
    fopen_s(&fp1, "wordOutput.txt", "w");
    while (fscanf_s(fp, "%s", wbuf, sizeof(wbuf)) != EOF) {
        output(wbuf);
    }

    fclose(fp);
    fclose(fp1);

    return 0;
}

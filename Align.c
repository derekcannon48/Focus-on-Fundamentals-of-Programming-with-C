#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define lineLength 62

FILE* fp;
FILE* fp1;

void output(char* str, FILE* file) {
	printf("%s ", str);
	fprintf(file, "%s ", str);
}

int main() {
	char wbuf[100];
	char lbuf[lineLength + 1] = "";

	fopen_s(&fp, "getty.txt", "r");
	fopen_s(&fp1, "alignOutput.txt", "w");

	if (fp == NULL || fp1 == NULL) {
		printf("Error opening a file.\n");
		exit(1);
	}

	while (fscanf_s(fp, "%s", wbuf, sizeof(wbuf)) != EOF) {
		if (strlen(lbuf) + strlen(wbuf) + 1 <= lineLength) {
			strcat_s(lbuf, sizeof(lbuf), wbuf);
			strcat_s(lbuf, sizeof(lbuf), " ");
		}
		else {
			output(lbuf, stdout);
			fprintf(fp1, "%s\n", lbuf);
			lbuf[0] = '\0';
			strcpy_s(lbuf, sizeof(lbuf), wbuf);
			strcpy_s(lbuf, sizeof(lbuf), " ");
		}
	}
	if (strlen(lbuf) > 0) {
		output(lbuf, stdout);
		fprintf(fp1, "%s\n", lbuf);
	}
	fclose(fp);
	fclose(fp1);

}


//Derek G Cannon

#include <stdio.h>
#include <string.h>
#define csize 53
#define msize 27

FILE* fpOut;
FILE* fpinCode;
FILE* fpinMsg;

void getCode(FILE* fpinCode, char a[], int b);
int getMessage(FILE* fpinMsg, int a[]);
void sortMessage(int a[], int b);
void decodeMessage(char a[], int b[], int c);


int main(void) {

	char code[csize];
	int msg[msize];
	int msgSize;
	int codeSize = csize - 1;

	fopen_s(&fpinCode, "codefile.txt", "r");
	fopen_s(&fpinMsg, "msgfile.txt", "r");
	fopen_s(&fpOut, "decodeOutput.txt", "w");

	getCode(fpinCode, code, codeSize);
	msgSize = getMessage(fpinMsg, msg);
	sortMessage(msg, msgSize);
	decodeMessage(code, msg, msgSize);
	
	return 0;
}


void getCode(FILE* fpinCode, char a[], int b) {

	fgets(a, b, fpinCode);
	fclose(fpinCode);
	
	if (fpinCode == NULL) {
		printf("codefile could not be opened\n");
		exit(1);
	}
	printf("%s ", a);
	fprintf_s(fpOut, "%s ", a);

}

int getMessage(FILE* fpinMsg, int a[]) {

	int counter = 0;
	
	if (fpinMsg == NULL) {
		printf("msgfile could not be opened\n");
		exit(1);
	}

	while (!feof(fpinMsg))
	{
		fscanf_s(fpinMsg, "%d", (a + counter));
		counter++;
	}

	fclose(fpinMsg);

	return (counter);

}


void sortMessage(int a[], int b) {

	int i, j, k;

	for (i = 1; i < b; i++) {

		k = a[i];

		j = i - 1;

		while (j >= 0 && k < a[j]) {

			a[j + 1] = a[j];

			j = j - 1;

		}

		a[j + 1] = k;
	}
}


void decodeMessage(char a[], int b[], int c) {

	for (int i = 0; i < c; i++) {
		fprintf_s(fpOut, "%c", a[b[i] % 100]);
		printf("%c", a[b[i] % 100]);
	}
	printf("\n");

	fclose(fpOut);
}
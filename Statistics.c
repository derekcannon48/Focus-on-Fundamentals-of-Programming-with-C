//Derek G Cannon
#include <stdio.h>
#define SIZE 50
FILE* fp;

void printArray(int score[], int count);
void sort(int score[], int count);
void frequency(int score[], int count);
void passfail(int score[], int count);
void mean(int score[], int count);
void mode(int score[], int count);
void median(int score[], int count);

int main() {
	fopen_s(&fp, "statisticsOutput.txt", "w");
	int score[SIZE];
	int count = 0;

	printf("Please enter the scores, enter -1 to finish: \n");
	fprintf(fp, "Please enter the scores, enter -1 to finish: \n");
	
	int i = 0;
	while (i < SIZE) {
		scanf_s("%d", &score[i]);
		fprintf(fp, "%d ", score[i]);
		if (score[i] == -1) {
			break;
		}
		i++;
		count++;
	}

	printArray(score, count);
	sort(score, count);
	frequency(score, count);
	passfail(score, count);
	mean(score, count);
	mode(score, count);
	median(score, count);
	fclose(fp);

}

void printArray(int score[], int count) {
	int row = 0;
	
	printf("\n");
	fprintf(fp, "\n");
	
	for (int i = 0;i < count;i++) {
		printf(" %d", score[i]);
		fprintf(fp, " %d", score[i]);
		row++;
		if (row == 5) {
			printf("\n");
			fprintf(fp,"\n");
			row = 0;
		}
	}
	printf("\n");
	printf("%s %10s\n", "score", "frequency");
	printf("%s %10s\n", "-----", "---------");
	fprintf(fp,"\n");
	fprintf(fp,"%s %10s\n", "score", "frequency");
	fprintf(fp,"%s %10s\n", "-----", "---------");
}

void sort(int score[], int count) {
	int j, k;

	for (int i = 1; i < count; i++) {
		k = score[i];
		j = i - 1;
		while (j >= 0 && k < score[j]) {
			score[j + 1] = score[j];
			j = j - 1;
		}
		score[j + 1] = k;
	}
}

void frequency(int score[], int count) {
	int i = count - 1;
	while (i >= 0) {
		int grade = score[i];
		int freq = 1;
		while (i - freq >= 0 && score[i - freq] == grade) {
			freq++;
		}
		printf("%4d%8d\n", grade, freq);
		fprintf(fp,"%4d%8d\n", grade, freq);
		i -= freq;
	}
}

void passfail(int score[], int count) {
	
	double passing = 0;
	double failing = 0;

	for (int i = 0; i < count; i++) {
		if (score[i] >= 60)
			passing++;
		else
			failing++;
	}
	printf("Passing: %6.1lf\n", (100 * passing) / count);
	printf("Failing: %6.1lf\n", (100 * failing) / count);
	fprintf(fp, "Passing: %6.1lf\n", (100 * passing) / count);
	fprintf(fp, "Failing: %6.1lf\n", (100 * failing) / count);
}

void mean(int score[], int count) {
	int sum = 0;
	double mean = 0;

	for (int i = 0; i < count; i++) {
		if (score[i] != 0) {
			sum += score[i];
		}
	}
	mean = (double)sum / (double)count;
	printf("Mean: %9.1lf\n", mean);
	fprintf(fp, "Mean: %9.1lf\n", mean);
}

void mode(int score[], int count) {
	int i = 0;
	double grade = 0; 
	double modeCount = 0;
	while (i < count) {
		int modeScore = score[i];
		int c = 1;
		while (i + c < count && score[i + c] == modeScore) {
			c++;
		}
		if (c > modeCount) {
			grade = modeScore;
			modeCount = c;
		}
		i += c;
	}
	printf("Mode: %9.1lf\n", grade);
	fprintf(fp,"Mode: %9.1lf\n", grade);
}

void median(int score[], int count) {
	double median = 0;
	if (count % 2 == 0) {
		median = ((score[count / 2] + score[(count / 2) - 1]) / 2);
	}
	else {
		median = score[count / 2];
	}
	printf("Median: %7.1lf\n", median);
	fprintf(fp, "Median: %7.1lf\n", median);
}
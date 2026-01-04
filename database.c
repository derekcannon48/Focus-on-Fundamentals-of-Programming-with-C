
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

FILE* fpOut;
FILE* fpIn;

#define MAX 100

struct Employee {
	char first[8];
	char initial[2];
	char last[10];
	char street[17];
	char city[12];
	char state[3];
	char zip[6];
	int age;
	char sex[2];
	int tenure;
	float salary;
};


void stringSwitch(char buf[], char sub[], int start, int end);
int readFile(FILE *fp, struct Employee workers[MAX]);
void writeFile(FILE *fp, struct Employee workers[MAX], int cnt);
void writeNamesMen(FILE *fp, struct Employee workers[MAX], int cnt);
void writeNamesHighestWomen(FILE *fp, struct Employee workers[MAX], int cnt);
void writeNamesLowestMen(FILE *fp, struct Employee workers[MAX], int cnt);
void writeAverageSalary(FILE *fp, struct Employee workers[MAX], int cnt, float *avr);
void writeWomenBelowAverage(FILE *fp, struct Employee workers[MAX], int cnt, float avr);
void writeRatioMenAverage(FILE *fp, struct Employee workers[MAX], int cnt, float avr);
void writeNamesSalaryAge(FILE *fp, struct Employee workers[MAX], int cnt);
void sort(struct Employee workers[MAX], int cnt);
void writeRaise(FILE *fp, struct Employee workers[MAX], int cnt);
void writeSortZipcode(FILE *fp, struct Employee workers[MAX], int cnt);

int main() {
	
	fopen_s(&fpIn, "payfile.txt", "r");
	fopen_s(&fpOut, "databaseOutput.txt", "w");
	
	if (fpIn == NULL || fpOut == NULL) {
		printf("\nError opening a file.\n");
		exit(1);
	}
	
	struct Employee employees[MAX];
	int count = 0;
	float average = 0;

	count = readFile(fpIn, employees);
	writeFile(fpOut, employees, count);
	writeNamesMen(fpOut, employees, count);
	writeNamesHighestWomen(fpOut, employees, count);
	writeNamesLowestMen(fpOut, employees, count);
	writeAverageSalary(fpOut, employees, count, &average);
	writeWomenBelowAverage(fpOut, employees, count, average);
	writeRatioMenAverage(fpOut, employees, count, average);
	writeNamesSalaryAge(fpOut, employees, count);
	writeRaise(fpOut, employees, count);
	writeSortZipcode(fpOut, employees, count);
	
	fclose(fpIn);
	fclose(fpOut);

	return 0;
}

void stringSwitch(char buf[], char sub[], int start, int end){
	int i, j;

	for (j = 0, i = start; i <= end; i++, j++) {
		sub[j] = buf[i];
	}
	sub[j] = '\0';
}

int readFile(FILE* fp, struct Employee workers[MAX]) {
	int i = 0;
	char buf[255];
	char cage[3];
	char ctenure[2];
	char csalary[7];

	fgets(buf, MAX, fp);

	while (!feof(fp) && i < MAX) {
		stringSwitch(buf, workers[i].first, 0, 6);
		stringSwitch(buf, workers[i].initial, 8, 8);
		stringSwitch(buf, workers[i].last, 10, 18);
		stringSwitch(buf, workers[i].street, 20, 35);
		stringSwitch(buf, workers[i].city, 37, 47);
		stringSwitch(buf, workers[i].state, 49, 50);
		stringSwitch(buf, workers[i].zip, 52, 56);

		stringSwitch(buf, cage, 58, 59);
		workers[i].age = atoi(cage);

		stringSwitch(buf, workers[i].sex, 61, 61);

		stringSwitch(buf, ctenure, 63, 63);
		workers[i].tenure = atoi(ctenure);

		stringSwitch(buf, csalary, 65, 70);
		workers[i].salary = atof(csalary);

		i++;
		fgets(buf, MAX, fp);
	}
	return i;
}

void writeFile(FILE* fp, struct Employee workers[MAX], int cnt) {
	fprintf(fp, "Employee info from file:\n");
	printf("Employee info from file:\n");
	for (int i = 0; i < cnt; i++) {
		printf("%-7s %-s %-9s %-16s %-11s %-2s %-5s %d %s %d %.2f\n",
			workers[i].first, workers[i].initial, workers[i].last, workers[i].street,
			workers[i].city, workers[i].state, workers[i].zip, workers[i].age, workers[i].sex,
			workers[i].tenure, workers[i].salary);
		fprintf(fp, "%-7s %-s %-9s %-16s %-11s %-2s %-5s %d %s %d %.2f\n",
			workers[i].first, workers[i].initial, workers[i].last, workers[i].street,
			workers[i].city, workers[i].state, workers[i].zip, workers[i].age, workers[i].sex,
			workers[i].tenure, workers[i].salary);
	}
}

void writeNamesMen(FILE* fp, struct Employee workers[MAX], int cnt) {
	fprintf(fp, "\nFirst and last names of male employees:\n");
	printf("\nFirst and last names of male employees:\n");
	for (int i = 0; i < cnt; i++) {
		if (strcmp(workers[i].sex, "M") == 0) {
			fprintf(fp, "%-7s %-9s\n", workers[i].first, workers[i].last);
			printf("%-7s %-9s\n", workers[i].first, workers[i].last);
		}
	}
}

void writeNamesHighestWomen(FILE* fp, struct Employee workers[MAX], int cnt) {
	float highestPaidWoman = -1;

	for (int i = 0; i < cnt; i++) {
		if (strcmp(workers[i].sex, "F") == 0) {
			if (highestPaidWoman < 0) {
				highestPaidWoman = workers[i].salary;
			}
			else if (workers[i].salary > highestPaidWoman) {
				highestPaidWoman = workers[i].salary;
			}
		}
	}
	fprintf(fp, "\nFirst and last name of highest paid woman:\n");
	printf("\nFirst and last name of highest paid woman:\n");
	for (int i = 0; i < cnt; i++) {
		if (strcmp(workers[i].sex, "F") == 0 && workers[i].salary == highestPaidWoman) {
			fprintf(fp, "%-7s %-9s\n", workers[i].first, workers[i].last);
			printf("%-7s %-9s\n", workers[i].first, workers[i].last);
		}
	}
}

void writeNamesLowestMen(FILE* fp, struct Employee workers[MAX], int cnt) {
	float lowestPaidMan = -1;

	for (int i = 0; i < cnt; i++)
	{
		if (strcmp(workers[i].sex, "M") == 0)
		{
			if (lowestPaidMan < 0)
			{
				lowestPaidMan = workers[i].salary;
			}
			else if (workers[i].salary < lowestPaidMan)
			{
				lowestPaidMan = workers[i].salary;
			}
		}
	}

	fprintf(fp, "\nFirst and last name of lowest paid man:\n");
	printf("\nFirst and last name of lowest paid man:\n");
	for (int i = 0; i < cnt; i++)
	{
		if (strcmp(workers[i].sex, "M") == 0 && workers[i].salary == lowestPaidMan)
		{
			fprintf(fp, "%-7s %-9s\n", workers[i].first, workers[i].last);
			printf("%-7s %-9s\n", workers[i].first, workers[i].last);
		}
	}
}

void writeAverageSalary(FILE* fp, struct Employee workers[MAX], int cnt, float* avr) {
	float total = 0;

	for (int i = 0; i < cnt; i++)
	{
		total = total + workers[i].salary;
	}

	*avr = total / cnt;

	fprintf(fp, "\nAverage salary of all employees: %.2f\n", *avr);
	printf("\nAverage salary of all employees: %.2f\n", *avr);
}

void writeWomenBelowAverage(FILE* fp, struct Employee workers[MAX], int cnt, float avr) {
	fprintf(fp, "\nFirst and last names of women earning below average salary:\n");
	printf("\nFirst and last names of women earning below average salary:\n");
	for (int i = 0; i < cnt; i++)
	{
		if (strcmp(workers[i].sex, "F") == 0 && workers[i].salary < avr)
		{
			fprintf(fp, "%-7s %-9s\n", workers[i].first, workers[i].last);
			printf("%-7s %-9s\n", workers[i].first, workers[i].last);
		}
	}
}

void writeRatioMenAverage(FILE* fp, struct Employee workers[MAX], int cnt, float avr) {
	int a = 0;
	int b = 0;
	int gcd = 1;

	for (int i = 0; i < cnt; i++)
	{
		if (strcmp(workers[i].sex, "M") == 0 && workers[i].salary > avr)
		{
			a++;
		}

		if (strcmp(workers[i].sex, "M") == 0 && workers[i].salary < avr)
		{
			b++;
		}
	}

	int val1 = a;
	int val2 = b;
	while (val1 != val2)
	{
		if (val1 > val2)
			val1 -= val2;
		else
			val2 -= val1;
	}

	gcd = val1;

	fprintf(fp, "\nRatio of men above the average salary to the number of \n men below the average salary: %d:%d\n", 
		(a / gcd), (b / gcd));
	printf("\nRatio of men above the average salary to the number of \n men below the average salary: %d:%d\n",
		(a / gcd), (b / gcd));
}

void writeNamesSalaryAge(FILE* fp, struct Employee workers[MAX], int cnt) {
	fprintf(fp, "\nFirst and last name of employees who make more than $35,000 per year, \nhave been with the company for at least 5 years, \n and who are over 30 years old:\n");
	printf("\nFirst and last name of employees who make more than $35,000 per year, \nhave been with the company for at least 5 years, \n and who are over 30 years old:\n");
	for (int i = 0; i < cnt; i++)
	{
		if (workers[i].salary * 52 > 35000 && workers[i].tenure >= 5 && workers[i].age > 30)
		{
			fprintf(fp, "%-7s %-9s\n", workers[i].first, workers[i].last);
			printf("%-7s %-9s\n", workers[i].first, workers[i].last);
		}
	}
}

void sort(struct Employee workers[MAX], int cnt) {
	int i, j;
	struct Employee temp;
	for (i = 1; i < cnt; i++)
	{
		temp = workers[i];
		j = i - 1;

		while (j >= 0 && strcmp(temp.zip, workers[j].zip) < 0)
		{
			workers[j + 1] = workers[j];
			j = j - 1;
		}

		workers[j + 1] = temp;
	}
}

void writeRaise(FILE* fp, struct Employee workers[MAX], int cnt) {
	fprintf(fp, "\nFirst and last name and new salary of employees with raises:\n");
	printf("\nFirst and last name and new salary of employees with raises:\n");
	for (int i = 0; i < cnt; i++)
	{
		if (workers[i].salary < 350)
		{
			workers[i].salary += (workers[i].salary * 0.10);

			fprintf(fp, "%-7s %-9s %.2f\n",
				workers[i].first, workers[i].last, workers[i].salary);
			printf("%-7s %-9s %.2f\n",
				workers[i].first, workers[i].last, workers[i].salary);
		}
	}
}

void writeSortZipcode(FILE* fp, struct Employee workers[MAX], int cnt) {
	sort(workers, cnt);

	fprintf(fp, "\nFirst and last name and zipcodes of employees after sorting by zipcode:\n");
	printf("\nFirst and last name and zipcodes of employees after sorting by zipcode:\n");
	for (int i = 0; i < cnt; i++)
	{
		fprintf(fp, "%-7s %-9s %-5s\n",
			workers[i].first, workers[i].last, workers[i].zip);
		printf("%-7s %-9s %-5s\n",
			workers[i].first, workers[i].last, workers[i].zip);
	}
}







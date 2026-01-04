#include <stdio.h>
FILE* fp;
int days = 0;
double penny = 0.01;
double balance = 0;
double goal = 0;

void accumulate(double);
void createHeader(void);

int main() {
	fopen_s(&fp, "pennyOutput.txt", "w");
	printf("Please enter the amount of money you want to accumulate: $");
	fprintf(fp, "Please enter the amount of money you want to accumulate: $");
	scanf_s("%lf", &goal);
	fprintf(fp, "%.2lf", goal);
	createHeader();
	accumulate(goal);
	fclose(fp);
}


void createHeader(void) {

	printf("\n%10s%20s%20s\n","Day","Deposit","Balance");
	printf("%10s%20s%20s\n", "___", "_______", "_______");
	fprintf(fp,"\n%10s%20s%20s\n", "Day", "Deposit", "Balance");
	fprintf(fp,"%10s%20s%20s\n", "___", "_______", "_______");

}

void accumulate(double g) {
	goal = g;
	while (penny < goal) {
		days = days + 1;
		balance = balance + penny;
		printf("%10d%20.2lf%20.2lf\n", days, penny, balance);
		fprintf(fp,"%10d%20.2lf%20.2lf\n", days, penny, balance);
		penny = penny * 2;
	}
	printf("\nIt took %d days to reach the reach $%.2lf.\n", days, goal);
	fprintf(fp,"\nIt took %d days to reach the reach $%.2lf.\n", days, goal);
}
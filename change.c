//This code was written by Derek Cannon

#include <stdio.h>
FILE *fp;

int main() {
	fopen_s(&fp, "changelabOutput.txt", "w");
	float cost = 21.17;
	float tender = 100.00;
	float total = tender - cost;
	printf("The change that is due is $%.2f\n\n", total);
	fprintf(fp ,"The change that is due is $%.2f\n\n", total);

	int total2 = total * 100;
	
	int twenties = total2 / 2000;
	total2 = total2 % 2000;

	int tens = total2 / 1000;
	total2 = total2 % 1000;

	int fives = total2 / 500;
	total2 = total2 % 500;

	int singles = total2 / 100;
	total2 = total2 % 100;

	int quarters = total2 / 25;
	total2 = total2 % 25;

	int dimes = total2 / 10;
	total2 = total2 % 10;

	int nickels = total2 / 5;
	total2 = total2 % 5;

	int pennies = total2 / 1;
	total2 = total2 % 1;

	printf("%9s %d\n", "Twenties:", twenties);
	fprintf(fp, "%9s %d\n", "Twenties:", twenties);
	printf("%9s %d\n", "Tens:", tens);
	fprintf(fp, "%9s %d\n", "Tens:", tens);
	printf("%9s %d\n", "Fives:", fives);
	fprintf(fp, "%9s %d\n", "Fives:", fives);
	printf("%9s %d\n", "Singles:", singles);
	fprintf(fp, "%9s %d\n", "Singles:", singles);
	printf("%9s %d\n", "Quarters:", quarters);
	fprintf(fp, "%9s %d\n", "Quarters:", quarters);
	printf("%9s %d\n", "Dimes:", dimes);
	fprintf(fp, "%9s %d\n", "Dimes:", dimes);
	printf("%9s %d\n", "Nickels:", nickels);
	fprintf(fp, "%9s %d\n", "Nickels:", nickels);
	printf("%9s %d\n", "Pennies:", pennies);
	fprintf(fp, "%9s %d\n", "Pennies:", pennies);

	fclose(fp);
	return 0;
}
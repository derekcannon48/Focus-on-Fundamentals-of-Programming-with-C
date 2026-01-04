#include <stdio.h>
#include <math.h>

FILE* fp;

void displayMenu(int* s);
void getCalenderDate(int* m, int* d, int* y);
void toJulian(int* m, int* d, int* y);
void getJulianDate(int* d, int* y);
void toCalender(int* d, int* y);
void daysBetweenDates(int* d1, int* d2, int* m1, int* m2, int* y1, int* y2);
int isLeapYear(int* y);


int main() {
	int selection;
	int month, day, year;
	int month2, day2, year2;
	fopen_s(&fp, "dateOutput.txt", "w");
	do {
		displayMenu(&selection);

		if (selection == 1) {
			printf("Enter the calender date in the format m d y and I will convert it to Julian date\n");
			fprintf(fp, "\nEnter the calender date in the format m d y and I will convert it to Julian date\n");
			getCalenderDate(&month, &day, &year);
			toJulian(&month, &day, &year);
			printf("%d %d", day, year);
			fprintf(fp, "\n%d %d", day, year);
		}
		if (selection == 2) {
			printf("Enter the Julian date in the format d y and I will convert it to a calender date\n");
			fprintf(fp, "\nEnter the Julian date in the format d y and I will convert it to a calender date\n");
			getJulianDate(&day, &year);
			toCalender(&day, &year);
		}
		if (selection == 3) {
			printf("Enter two calender dates in the format m d y and I will tell you there difference in days\n");
			printf("First calender date: \n");
			fprintf(fp, "\nEnter two calender dates in the format m d y and I will tell you there difference in days\n");
			fprintf(fp, "First calender date: \n");
			getCalenderDate(&month, &day, &year);
			printf("Second calender date: \n");
			fprintf(fp, "Second calender date: \n");
			getCalenderDate(&month2, &day2, &year2);
			daysBetweenDates(&day, &day2, &month, &month2, &year, &year2);
		}
	} while (selection != 4);
	fclose(fp);
	return 0;
}

int isLeapYear(int* y) {
	return((!(*y % 4) && *y % 100) || !(*y % 400));
}
void daysBetweenDates(int* d1, int* d2, int* m1, int* m2, int* y1, int* y2) {
	toJulian(m1, d1, y1);
	toJulian(m2, d2, y2);
	int lowerYear = 0;
	int upperYear = 0;
	if (*y1 < *y2) {
		lowerYear = *y1;
		upperYear = *y2;
	}
	if(*y1 > *y2){
		lowerYear = *y2;
		upperYear = *y1;
	}
	
	int someYear = abs(*y2 - *y1);
	int leapAmount = 0;
	while (lowerYear < upperYear) {
		if (isLeapYear(&lowerYear)) {
			someYear = someYear - 1;
			leapAmount++;
		}
		lowerYear++;
	}
	
	int someDay = abs(*d2 - *d1);
	someDay = someDay + (someYear * 365) + (leapAmount * 366);
	
	printf("The difference in days is: %d", someDay);
	fprintf(fp, "The difference in days is: %d", someDay);
}

void displayMenu(int* s) {
	printf("\n\nDATE SELECTION MENU\n\n");
	printf("1) Convert calender date into Julian date\n");
	printf("2) Convert Julian date into calender date\n");
	printf("3) Compute days between two calender dates\n");
	printf("4) Exit program\n\n");
	printf("ENTER SELECTION (1 - 4)\n");
	scanf_s("%d", s);

	fprintf(fp, "\n\nDATE SELECTION MENU\n\n");
	fprintf(fp, "1) Convert calender date into Julian date\n");
	fprintf(fp, "2) Convert Julian date into calender date\n");
	fprintf(fp, "3) Compute days between two calender dates\n");
	fprintf(fp, "4) Exit program\n\n");
	fprintf(fp, "ENTER SELECTION (1 - 4)\n");
	fprintf(fp, "\n%d", *s);
}

void getCalenderDate(int* m, int* d, int* y) {
	scanf_s("%d %d %d", m, d, y);
	fprintf(fp, "%d %d %d\n", *m, *d, *y);
}

void getJulianDate(int* d, int* y) {
	scanf_s("%d %d", d, y);
	fprintf(fp, "%d %d", *d, *y);
}

void toCalender(int* d, int* y) {
	int month = 0;
	int day = 0;
	int Feb = 0;
	if (isLeapYear(y)) {
		Feb = 1;
	}

	if (*d <= 31) {
		month = 1;
		day = *d;
	}
	if (*d > 31 && *d <= (59 + Feb)) {
		month = 2;
		day = *d - 31;
	}
	if (*d > (59 + Feb) && *d <= (90 + Feb)) {
		month = 3;
		day = *d - (59 + Feb);
	}
	if (*d > (90 + Feb) && *d <= (120 + Feb)) {
		month = 4;
		day = *d - (90 + Feb);
	}
	if (*d > (120 + Feb) && *d <= (151 + Feb)) {
		month = 5;
		day = *d - (120 + Feb);
	}
	if (*d > (151 + Feb) && *d <= (181 + Feb)) {
		month = 6;
		day = *d - (151 + Feb);
	}
	if (*d > (181 + Feb) && *d <= (212 + Feb)) {
		month = 7;
		day = *d - (181 + Feb);
	}
	if (*d > (212 + Feb) && *d <= (243 + Feb)) {
		month = 8;
		day = *d - (212 + Feb);
	}
	if (*d > (243 + Feb) && *d <= (273 + Feb)) {
		month = 9;
		day = *d - (243 + Feb);
	}
	if (*d > (273 + Feb) && *d <= (304 + Feb)) {
		month = 10;
		day = *d - (273 + Feb);
	}
	if (*d > (304 + Feb) && *d <= (334 + Feb)) {
		month = 11;
		day = *d - (304 + Feb);
	}
	if (*d > (334 + Feb) && *d <= (365 + Feb)) {
		month = 12;
		day = *d - (334 + Feb);
	}

	printf("%d %d %d", month, day, *y);
	fprintf(fp, "\n\n%d %d %d", month, day, *y);
}

void toJulian(int* m, int* d, int* y) { 
	int Feb = 0;
	if (isLeapYear(y)) {
		Feb = 29;
	}
	else {
		Feb = 28;
	}
	switch (*m) {
	case(1): *d = *d; break;
	case(2): *d = *d + 31; break;
	case(3): *d = *d + 31 + Feb; break;
	case(4): *d = *d + 31 + Feb + 31; break;
	case(5): *d = *d + 31 + Feb + 31 + 30; break;
	case(6): *d = *d + 31 + Feb + 31 + 30 + 31; break;
	case(7): *d = *d + 31 + Feb + 31 + 30 + 31 + 30; break;
	case(8): *d = *d + 31 + Feb + 31 + 30 + 31 + 30 + 31; break;
	case(9): *d = *d + 31 + Feb + 31 + 30 + 31 + 30 + 31 + 30; break;
	case(10): *d = *d + 31 + Feb + 31 + 30 + 31 + 30 + 31 + 30 + 31; break;
	case(11): *d = *d + 31 + Feb + 31 + 30 + 31 + 30 + 31 + 30 + 31 + 30; break;
	case(12): *d = *d + 31 + Feb + 31 + 30 + 31 + 30 + 31 + 30 + 31 + 30 + 31; break;
	}
}
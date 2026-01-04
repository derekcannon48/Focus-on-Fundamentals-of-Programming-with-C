#include <stdio.h>

//I used the 9th edition for this lab

main() {

	int beats = 1;
	int seconds = 60;
	int minutes = 60;
	int hours = 24;
	int days = 365;
	int years = 50;

	beats = beats * seconds * minutes * hours * days * years;
	printf("If the heart beats once per second\n %d beats are in 50 years\n", beats);
	

	return 0;

}
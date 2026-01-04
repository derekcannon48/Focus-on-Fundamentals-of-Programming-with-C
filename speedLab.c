#include <stdio.h>
//I used edition 9 of the textbook to create this program

int main() {

	//assign a value of 275.5 representing the distance in miles traveled by a car
	double distanceMiles = 275.5;
	//assign a value of 8.5 representing the number of hours taken to travel that distance
	double timeHours = 8.5;
	//compute the speed of the car in MPH(speed=distance/time)
	double carMiles_PH = distanceMiles / timeHours;
	//compute the speed of the car in meters per second(use 1 mile = 1600 meters)
	double distanceMeters = distanceMiles * 1600;
	double timeSeconds = timeHours * 360;
	double carMeters_PS = distanceMeters / timeSeconds;

	printf("If a car traveled 275.5 miles in 8.5 hours,\n");
	printf("the speed of the car in Miles/Hour is %.10f.\n", carMiles_PH);
	printf("275.5 miles in meters is %.2f.\n", distanceMeters);
	printf("8.5 hours in seconds is %.2f.\n", timeSeconds);
	printf("Therefore, the speed of the care in Meters/Second is %.10f.\n", carMeters_PS);

	return 0;
}
#include <stdio.h>
FILE* fpIn;
FILE* fpOut;
void outputHeaders(void); 
void initialBalance(double amount, double *balance, double *service, double *openBalance); 
void deposit(double amount, double *balance, double *service, int *numDeposit, double *amtDeposit);
void check(double amount, double *balance, double *service, int *numCheck, double *amtCheck);
void outputSummary(int numDeposit, double amtDeposit, int numCheck, double amtCheck, 
	               double openBalance, double service, double closeBalance);

int main(void) {
	char code;
	double amount, service, balance;
	double amtCheck, amtDeposit, openBalance, closeBalance;
	int numCheck, numDeposit;
	fopen_s(&fpIn, "account.txt", "r");
	if (fpIn == NULL) {
		printf("account.txt could not be opened for input.");
		exit(1);
	}
	fopen_s(&fpOut, "checkingaccountOutput.txt", "w");
	if (fpOut == NULL) {
		printf("checkingaccountOutput.txt could not be opened for output.");
		exit(1);
	}

	amount = 0.0; //stores the numeric value next to the code
	service = 0.0; //totals the service charge
	balance = 0.0; //holds the total within the account
	amtCheck = 0.0; //used to output the amount checked ie feed amount to amtCheck
	amtDeposit = 0.0; //used to output the amount deposited
	openBalance = 0.0; //stores the initial balance
	closeBalance = 0.0; //stores the ending balance
	numCheck = 0; //a counter of checks
	numDeposit = 0; //a counter of deposits

	outputHeaders();

	while (!feof(fpIn)) {
		fscanf_s(fpIn, "%c %lf\n", &code, 1, &amount);
		if (code == 'I') {
			initialBalance(amount, &balance, &service, &openBalance);
		}
		else if (code == 'D') {
			deposit(amount, &balance, &service, &numDeposit, &amtDeposit);
		}
		else {
			check(amount, &balance, &service, &numCheck, &amtCheck);
		}
	}

	closeBalance = balance - service;
	outputSummary(numDeposit, amtDeposit, numCheck, amtCheck, openBalance, service, closeBalance);

	fclose(fpIn);
	fclose(fpOut);
	return 0;
}

void outputHeaders(void) {
	printf("%s%15s%15s%15s\n", "Transactions", "Deposit", "Check", "Balance");
	printf("%s%15s%15s%15s\n", "------------", "-------", "-----", "-------");
	fprintf(fpOut, "%s%15s%15s%15s\n", "Transactions", "Deposit", "Check", "Balance");
	fprintf(fpOut, "%s%15s%15s%15s\n", "------------", "-------", "-----", "-------");
}

void initialBalance(double amount, double *balance, double *service, double *openBalance) {
	*openBalance = amount;
	*balance = *openBalance;
	*service = *service + 3.00;
	printf("%s%42.2lf\n", "Initial Balance", *openBalance);
	fprintf(fpOut, "%s%42.2lf\n", "Initial Balance", *openBalance);
}

void deposit(double amount, double* balance, double* service, int* numDeposit, double* amtDeposit) {
	*balance = *balance + amount;
	*amtDeposit = *amtDeposit + amount;
	*service = *service + 0.03;
	*numDeposit = *numDeposit + 1;
	printf("%s%20.2lf%30.2lf\n", "Deposit", amount, *balance);
	fprintf(fpOut, "%s%20.2lf%30.2lf\n", "Deposit", amount, *balance);
}

void check(double amount, double* balance, double* service, int* numCheck, double* amtCheck) {
	*balance = *balance - amount;
	if(*balance < 0.0) {
		*service = *service + 5.00;
	}
	*amtCheck = *amtCheck + amount;
	*service = *service + 0.06;
	*numCheck = *numCheck + 1;
	printf("%s%37.2lf%15.2lf\n", "Check", amount, *balance);
	fprintf(fpOut, "%s%37.2lf%15.2lf\n", "Check", amount, *balance);
}

void outputSummary(int numDeposit, double amtDeposit, int numCheck, double amtCheck,
	double openBalance, double service, double closeBalance) {
	for (int i = 0;i <= 11;i++) {
		printf("-----");
		fprintf(fpOut, "-----");
	};
	printf("\nTotal number of deposits: %d\n", numDeposit);
	printf("Total amount of deposits: %.2lf\n\n", amtDeposit);
	printf("Total number of checks: %d\n", numCheck);
	printf("Total amount of checks: %.2lf\n\n", amtCheck);
	printf("Total service charge: %.2lf\n\n", service);
	printf("Opening balance: %.2lf\n", openBalance);
	printf("Closing balance: %.2lf\n", closeBalance);

	fprintf(fpOut, "\nTotal number of deposits: %d\n", numDeposit);
	fprintf(fpOut, "Total amount of deposits: %.2lf\n\n", amtDeposit);
	fprintf(fpOut, "Total number of checks: %d\n", numCheck);
	fprintf(fpOut, "Total amount of checks: %.2lf\n\n", amtCheck);
	fprintf(fpOut, "Total service charge: %.2lf\n\n", service);
	fprintf(fpOut, "Opening balance: %.2lf\n", openBalance);
	fprintf(fpOut, "Closing balance: %.2lf\n", closeBalance);

}
#include <stdio.h>

int main()
{
	float loan, paymant, remaining_1, remaining_2, remaining_3, interest;
	printf("Enter the amount if loan:$ ");
	scanf("%f" ,&loan);
	printf("ENter the monthy paymant:$ ");
	scanf("%f", &paymant);
	printf("ENter the interest rate: ");
	scanf("%f", &interest);
	interest /= 100; // to convert interest in pourcentage
	#define INTEREST (interest/12) 
	remaining_1 = (loan - paymant) + loan*INTEREST;
	remaining_2 = (remaining_1 - paymant) + remaining_1*INTEREST;
	remaining_3 = (remaining_2 - paymant) + remaining_2*INTEREST;
	printf("Balance remaining after first payment: $%.2f\n", remaining_1);
	printf("Balance remaining after second payment: $%.2f\n", remaining_2);
	printf("Balance remaining after third payment: $%.2f\n", remaining_3);
	return 0;
	
}

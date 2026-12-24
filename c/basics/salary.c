#include <stdio.h>
#define HOUS_RATE 0.2
#define TRANS_RATE 0.1
#define TAX_RATE 0.05

int main()
{
	float salary;
	char hous, trans;
	
	printf("Enter the initial salary: ");
	scanf("%f", &salary);
	printf("Housing allowance? [y/n]: ");
	scanf(" %c", &hous);
	printf("Transport allowance? [y/n]: ");
	scanf(" %c", &trans);
	salary -= TAX_RATE*salary;
	if(hous == 'y' || hous == 'Y' )
	{
		salary -= HOUS_RATE*salary;
		
	}
	if(trans = 'y' || trans == 'Y')
	{
		salary -= TRANS_RATE*salary;
	}
	printf("The net salary is: %.4f\n", salary);
	return 0;
}

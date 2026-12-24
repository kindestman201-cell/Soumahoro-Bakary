#include <stdio.h>

int main()
{
	int hours, minutes, seconds;
	printf("Enter the number of second: ");
	scanf("%d", &seconds);
	hours = seconds/3600;
	seconds %= 3600;
	minutes = seconds/60;
	seconds %= 60; 
	printf("HOURS: %d, MINUTES: %d, SECONDS: %d\n", hours, minutes, seconds);
	return 0;
}

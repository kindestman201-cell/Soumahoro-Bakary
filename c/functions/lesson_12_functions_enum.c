#include <stdio.h>

typedef enum // enum declaration
{
	FIRST, 
	SECOND, 
	THIRD
}Weather;

Weather check_temperature(float celsuis); //prototype

int main(void) // the main function
{
	float celsuis;
	printf("Enter the temperature in your erea: ");
	scanf("%f" ,&celsuis);
	Weather today = check_temperature(celsuis);
	if(today == FIRST)
	{
		printf("the weather is damn hot ovethere\n");
	}
	else if(today == SECOND)
	{
		printf("the weather there is cool\n");
	}
	else
	{
		printf("the weather is damn cold there, I hate that\n");
	}
}

//function that return enum type.
Weather check_temperature(float celsuis)
{
	if(celsuis > 25.0f)
	{
		return FIRST;
	}
	else if(celsuis > 15.0f)
	{
		return SECOND;
	}
	return THIRD;
}

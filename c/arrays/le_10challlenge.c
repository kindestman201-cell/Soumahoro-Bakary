#include <stdio.h>
double average(const int *pointer, int n);
int maxi(const int *pointer, int n);
void double_score(int *pointer, int n);
int count_pass(int *pointer, int n);
int count_fail(const int *pointer, int n);
int mini(const int *pointer, int n);
void display(const int *pointer, int n);

int main()
{
	int score[10];
	for(int i = 0; i < 4; i++)
	{
		printf("Enter the score of student %d:\n ", i+1);
		scanf("%d", &score[i]);
	}
	
	printf("===================================\n");
	printf("The list of all score before doubl: ");
	display(score, 4);
	printf("\n");
	printf("highest score: %d\n", maxi(score, 4));
	printf("lowest score: %d\n", mini(score, 4));
	printf("Number of passed students: %d\n", count_pass(score, 4));
	printf("Number of failed students: %d\n", count_fail(score, 4));
	printf("The average score is: %.2lf\n", average(score, 4));
	double_score(score, 4);
	printf("The list of all score after doubling: ");
	display(score, 4);
	printf("\n===================================\n");
	return 0;
}


double average(const int *pointer, int n)
{
	int sum = 0;
	for(int i = 0; i < n; i++)
	{
		sum += *(pointer + i);
	}
	return (double)sum/n;
}


int maxi(const int *pointer, int n)
{
	int max = pointer[0];
	for(int i = 0; i < n; i++)
	{
		if(pointer[i] > max)
		{ 
			max = pointer[i];
		}
	}
	return max;
}

int mini(const int *pointer, int n)
{
	int min = pointer[0];
	for(int i = 0; i < n; i++)
	{
		if(pointer[i] < min)
		{ 
			min = pointer[i];
		}
	}
	return min;
}

int count_pass(int *pointer, int n)
{
	int pass = 0;
	for(int i = 0; i < n; i++)
	{
		if(pointer[i] >= 60)
		{
			pass++;
		}
	}
	return pass;
}


void double_score(int *pointer, int n)
{
	for(int i = 0; i < n; i++)
	{
		pointer[i] = 2*pointer[i];
	}
}


int count_fail(const int *pointer, int n)
{
	int fail = 0;
	for(int i = 0; i < n; i++)
	{
		if(pointer[i] < 60)
		{
			fail++;
		}
	}
	return fail;
}

void display(const int *pointer, int n)
{
	for(int i = 0; i < n; i++)
	{
		printf(" %d ", pointer[i]);
	}
}














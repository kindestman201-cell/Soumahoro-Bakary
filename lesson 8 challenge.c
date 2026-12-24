#include <stdio.h>

// prototypes
double average(int score[], int size);
int score_max(int score[], int size);
int score_min(int score[], int size);
int pass_students(int score[], int size);
int fail_students(int score[], int size);

int main()
{
	int score[5];
	int total;
// ask for the number of students
	printf("HOW MANY STUDENTS ARE THERE?: ");
	scanf("%d", &total);
	
// enter the valid scores
	for(int i = 0; i < total; i++)
	{
		printf("STUDENT %d:", i + 1);
		do
		{
			scanf("%d", &score[i]);
		}
		while(score[i] < 0 || score[i] > 100);
	}
int size = sizeof(score)/sizeof(score[0]);
// grade attribution
	printf("==============STUDENT PERFORMANCE REPORT===========\n");
	printf("\n");
	for(int i = 0; i < size; i++)
	{
		if(score[i] >= 90)
		{
			printf("student %d: %d - grade A\n", i + 1, score[i]);
		}
		else if(score[i] >= 80)
		{
			printf("student %d: %d - grade B\n", i + 1, score[i]);
		}
		else if(score[i] >= 70)
		{
			printf("student %d: %d - grade C\n", i + 1, score[i]);
		}
		else if(score[i] >= 60)
		{
			printf("student %d: %d - grade D\n", i + 1, score[i]);
		}
		else
		{
			printf("student %d: %d - grade F\n",i + 1, score[i]);
		}
	}
	
// functions call
	printf("\n");
	printf("Average: %.2lf: \n", average(score, size));
	printf("Highest score: %d\n", score_max(score, size));
	printf("Lowest score: %d\n", score_min(score, size));
	printf("Students passed: %d\n", pass_students(score, size));
	printf("Students failed: %d\n", fail_students(score, size));
	return 0;
	
}

// compute the average
double average(int score[], int size)
{
	int sum = 0;
	for(int i = 0; i < size; i++)
	{
		sum += score[i];
	}
	return (double)sum/size;
}
// search for the highest score
int score_max(int score[], int size)
{
	int highest = score[0];
	for(int i = 0; i < size; i++ )
	{
		if(score[i] > highest)
		{
			highest = score[i];
		}
	}
	return highest;
}
//search for the lowest score
int score_min(int score[], int size)
{
	int lowest = score[0];
	for(int i = 0; i < size; i++)
	{
		if(score[i] < lowest)
		{
			lowest = score[i];
		}
	}
	return lowest;
}
// end desion 'pass'
int pass_students(int score[], int size)
{
	int pass = 0;
	for(int i = 0; i < size; i++)
	{
		if(score[i] >= 60)
		{
			pass++;
		}
	}
	return pass;
}
//end decision ' fail'
int fail_students(int score[], int size)
{
	int fail = 0;
	for(int i = 0; i < size; i++)
	{
		if(score[i] < 60)
		{
			fail++;
	    }
	}
	return fail;
}






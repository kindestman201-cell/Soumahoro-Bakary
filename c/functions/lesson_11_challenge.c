#include <stdio.h>
//structure declaration
typedef struct
{
	int id;
	char name[50];
	int score;
	int year;
	int month;
	int day;
	char grade;
}Record;
//prototypes
void get_record(Record student[], int size);
void display_record(Record student[], int size);
double class_average(Record student[], int size);
void bonus_distribution(Record student[], int size);
int top_student(Record student[], int size);
int count_pass(Record *pointer, int size);



int main()
{
	Record student[5];
	int size = sizeof(student)/sizeof(student[0]);
	
	get_record(student, size);
	bonus_distribution(student, size);
	display_record(student, size);
	printf("CLASS AVERAGE: %.2f\n", class_average(student, size));
	int top = top_student(student, size);
	printf("THE TOP STUDENT IS %s WITH A SCORE OF: %d\n", student[top].name, student[top].score);
	printf("NUMBER OF PASSED STUDENTS: %d\n", count_pass(&student, size));
	return 0;
}
//ask users for their informations.
void get_record(Record student[], int size)
{
	for(int i = 0; i < size; i++)
	{
		printf("STUDENT %d\n", i + 1);
		printf("ENTER YOUR NAME: ");
		scanf("%s", student[i].name);
		printf("ENTER YOUR BIRTH DAY [yyyy/mm/dd]: ");
		do
		{
			scanf("%d/%d/%d", &student[i].year, &student[i].month, &student[i].day);
		}
		while(student[i].year < 0 || student[i].month < 0 || student[i].day < 0 
		      || student[i].month > 12 || student[i].day > 31);
		printf("ENTER YOUR STUDENT ID: ");
		scanf("%d", &student[i].id);
		printf("ENTER YOUR SCORE: ");
		do
		{
			scanf("%d", &student[i].score);
		}
		while(student[i].score < 0 || student[i].score > 100);
	}
}
// display all students informations.
void display_record(Record student[], int size)
{
	printf("==========STUDENTS RECORD==============\n");
	for(int i = 0; i < size; i++)
	{
		printf("STUDENT %d: \n", i + 1);
		printf("NAME: %s\n", student[i].name);
		printf("DATE OF BIRTH: %d/%d/%d\n", student[i].year, student[i].month, student[i].day);
		printf("STUDENT ID: %d \n", student[i].id);
		printf("ANUAL SCORE: %d\n", student[i].score);
		if(student[i].score >= 90)
		{
			student[i].grade = 'A';
		}
		else if(student[i].score >= 80)
		{
			student[i].grade = 'B';
		}
		else if(student[i].score >= 70)
		{
			student[i].grade = 'C';
		}
		else if(student[i].score >= 60)
		{
			student[i].grade = 'D';
		}
		else 
		{
			student[i].grade = 'F';
		}
		printf("FINAL GRADE: %c\n", student[i].grade);
		printf("\n");
	}
}


// compute the class average.
double class_average(Record student[], int size)
{
	double sum = student[0].score;
	for(int i = 1; i < size ; i++)
	{
		sum += student[i].score;
	}
	return sum/size;
}

//anual bonus
void bonus_distribution(Record student[], int size)
{
	for(int i = 0; i < size ; i++)
	{
		student[i].score += 3;
	}
}
//search for the top student
int top_student(Record student[], int size)
{
	int top = 0;
	for(int i = 0; i < size; i++)
	{
		if(student[i + 1].score > student[i].score)
		{
			top ++;
		}
		
	}
	return top;
}
//count the number of student who passed
int count_pass(Record *pointer, int size)
{
	int count = 0;
	for(int i = 1; i < size; i++)
	{
		if((pointer + i)->score >= 60)
		{
			count++;
		}
	}
	return count;
}

















#include <stdio.h>

typedef struct
{
	int id;
	char name[50];
	float average;
	char grade;
}Student;

//prototypes
void get_info(Student s[5]);
void display(Student t[5]);
float class_ave(Student *s);
int top_student(Student *s);
int fail_student(Student s[5]);
int pass_student(Student s[5]);

// the main function
int main()
{
	float class_aver;
	int top, pass, fail;
	
	Student student[5];
	get_info(student);
	display(student);
	class_aver = class_ave(student);
	top = top_student(student);
	fail = fail_student(student);
	pass = pass_student(student);
	printf("\n");
	printf("CLASS AVERAGE: %.2f\n", class_aver);
	printf("PASS STUDENTS: %d\n", pass);
	printf("FAIL STUDENT: %d\n", fail);
	printf("TOP STUDENT IS %s WITH %.2f AVERAGE\n", student[top].name, student[top].average);
	printf("=================================================\n");	
}


//function to get the inputs from the users
void get_info(Student s[5])
{
	for(int i = 0; i < 5; i++)
	{
		printf("STUDENT %d\n", i + 1);
		printf("Enter your ID: ");
		scanf("%d", &s[i].id);
		printf("Enter your NAME: ");
		scanf("%s", s[i].name);
		printf("Enter your average: ");
		do
		{
			scanf("%f", &s[i].average);
		}
		while(s[i].average < 0.0f || s[i].average > 100.0f);
	}
}
		
		
//function to display the students record
void display(Student t[5])
{
	printf("======STUDENT FINAL RECORD======\n");
	printf("\n");
	for(int i = 0; i < 5; i++)
	{
		printf("STUDENT %d:\n", i+1);
		printf("NAME %s:\n", t[i].name);
		printf("STUDENT ID %d:\n", t[i].id);
		printf("AVERAGE %.2f:\n", t[i].average);
		if(t[i].average >= 90.0f)
		{
			t[i].grade = 'A';
		}
		else if(t[i].average >= 80.0f)
		{
			t[i].grade = 'B';
		}
		else if(t[i].average >= 70.0f)
		{
			t[i].grade = 'C';
		}
		else if(t[i].average >= 60.0f)
		{
			t[i].grade = 'D';
		}
		else
		{
			t[i].grade = 'F';
		}
		printf("FINAL GRADE: %c\n", t[i].grade);
		printf("\n");
	}
	
}		
	
// function to compute the class average 
float class_ave(Student *s)
{
	float sum = 0.0f;
	for(int i = 0; i < 5; i++)
	{
		sum += (s+i)->average;	
	}	
	return sum/5.0f;
}	
		
//function to identify the top student
int top_student(Student *s)
{
	int top = 0;
	for(int i = 1; i < 5; i++)
	{
		if((s+1)->average > (s+top)->average)
		{
			top = i;
		}
	}
	return top;	
}
	
// function to count the number of student who passed and failed	
int pass_student(Student s[5])
{
	int pass = 0;
	for(int i = 0; i < 5; i++)
	{
		if(s[i].average >= 60)
		{
			pass++;
		}
	}
	return pass;
}		

//function to identify how many students failed
int fail_student(Student s[5])
{
	int fail = 0;
	for(int i = 0; i < 5; i++)
	{
		if(s[i].average < 60)
		{
			fail++;
		}
	}
	return fail;
}		
		
		
		

#include <stdio.h>
#include <stdbool.h>
#define NUM_STUD 500

typedef struct
{
	char name[50]; //number of student in my school
	int id;
	float average;
	char grade;
}Record;

//prototypes
void add_new_student(Record scie[NUM_STUD], int *count); /*ask for a name, id, average, if the array is 
                                                        full printf a message for that. otherwise add new student.*/
void display_record(Record scie[NUM_STUD], int *count); /*display the record with each student(name, id, average, grade), 
						                              else if there no student say that too.*/
int search_stud(Record scie[NUM_STUD], int *count); /* search for a student by id, ask the user for id. 
					                  	if found: say he is found, else say he is not found*/
int best_student(Record scie[NUM_STUD], int *count); /* find the top student*/					                  	

//the main function
int main(void)
{
	int count = 0, best;
	bool test = true;
	Record scie[NUM_STUD];
	int target, cmd;
	printf("===============================\n");
	printf("ENTER THE FOLLOWING COMMANDS:\n");
	printf("1 to add student\n2 to display records\n3 to search for a student\n 4 to show the top student\n 5 to Exit\n");
	printf("===============================\n");
	printf("\n");
	
	while(test)
	{
		printf("ENTER COMMAND: ");
		scanf("%d", &cmd);
		switch (cmd)
		{
			case 1:
				add_new_student(scie, &count);
				break;
			case 2: 
				display_record(scie, &count);
				break;
			case 3:
				target = search_stud(scie, &count);
					if(target < 0)
					{
						printf("student not found in system\n");
					}
					else
					{
						printf("NAME: %s,ID: %d, AVERAGE: %.2f, GRADE %c\n", scie[target].name, 
						scie[target].id, scie[target].average, scie[target].grade);	
					}
				break;
			case 4:
				best = best_student(scie, &count);
				if(best == -1)
				{
					printf("THERE ARE NO STUDENT IN THE SYSTEM!!!\n");
				}
				else
				{
					printf("TOP STUDENT IS %s: \n", scie[best].name);	
				}
				break;
			case 5:
				test = false;
				break;
			default:
				printf("INVALID COMMAND!\n");
				break;
		}	
	}
	return 0;
}
// function to add student
void add_new_student(Record scie[NUM_STUD], int *count)
{
	if(*count < NUM_STUD)
	{
		int i = *count;
		printf("NAME: ");
		scanf(" s%", &scie[i].name);
		printf("ENTER ID: ");
		scanf("%d", &scie[i].id);
		do
		{
			printf("AVERAGE: ");
			scanf("%f", &scie[i].average);
		}
		while(scie[i].average<0 || scie[i].average>100);
		//grade attribution
		if(scie[i].average>=90)
		{
			scie[i].grade = 'A';
		}
		else if(scie[i].average >= 80)
		{
			scie[i].grade = 'B';
		}
		else if(scie[i].average >= 70)
		{
			scie[i].grade = 'C';
		}
		else if(scie[i].average>=60)
		{
			scie[i].grade = 'D';
		}
		else
		{
			scie[i].grade = 'F';
		}
		*count += 1;
	}
	else
	{
		printf("\nSYSTEM IS FULL!!.\n");
	}
}

//display record
void display_record(Record scie[NUM_STUD], int*count)
{
	if(*count > 0)
	{
		printf("\n");
		printf("=======THE FINAL RECORD========\n");
		for(int i=0; i< *count; i++)
		{
			printf("ID: %d | NAME: %s | AVERAGE: %.2f --> GRADE: %c\n", scie[i].id, scie[i].name, scie[i].average, scie[i].grade);
			
		}
		printf("\n");
	}
	else
	{
		printf("THERE ARE NO STUDENTS IN THE SYSTEM!!!\n");
	}
}

// function to seach for a student by ID
int search_stud(Record scie[NUM_STUD], int *count)
{
	int id_s;
	printf("Enter an ID: ");
	scanf("%d", &id_s);
	for(int i=0; i<*count; i++)
	{
		if(scie[i].id == id_s)
		{
			return i;
		}
	}
	return -1;
}

int best_student(Record scie[NUM_STUD], int *count)
{
	int best = 0;
	if(*count <= 0)
	{
		return -1;
	}
	else if(*count == 1)
	{
		return best;
	}
	else
	{
		for(int i = 1; i<*count; i++)
		{
			if(scie[i].average > scie[best].average)
			{
				best = i;
			}
		}
		return best;
	}
}
















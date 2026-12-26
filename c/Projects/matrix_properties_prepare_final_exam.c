#include <stdio.h>
#include <stdbool.h>
#define MAX 100

//prototypes
void input_matrix(int m[][MAX], int size);
void display_matrix(int m[][MAX], int size);
void transpose_matrix(int m[][MAX], int trans[][MAX], int size);
void search_element(int m[][MAX], int size);
bool is_symmetric(int m[][MAX], int size);
bool is_identity(int m[][MAX], int size);
bool is_diagonal(int m[][MAX], int size);
void identity_symmetric_diagonal(int m[][MAX], int size);
int sum_diagonal(int m[][MAX], int size);
int sum_upper(int m[][MAX], int size);
int sum_lower(int m[][MAX], int size);

// the main function
int main(void)
{
	int size;
	int matrix[MAX][MAX], transpose[MAX][MAX];
	
	do
	{	printf("Enter the size of your matrix (MAXIMUM is 100, and MIN IS 1): ");
		scanf("%d", &size);
	}
	while(size <= 0 || size > MAX );

	input_matrix(matrix, size);
	transpose_matrix(matrix, transpose, size);
	
	printf("THE ORIGINAL MATRIX:   \n");
	display_matrix(matrix, size);
	
	printf("THE TRANSPOSE MATRIX: \n");
	display_matrix(transpose, size);
	
	search_element(matrix, size);
	identity_symmetric_diagonal(matrix, size);
	
	printf("MAIN DIAGONAL SUM  : %d\n", sum_diagonal(matrix, size));
	printf("UPPER TRIANGLE SUM : %d\n", sum_upper(matrix, size));
	printf("LOWER TRAINGLE SUM : %d\n", sum_lower(matrix, size));
	return 0;
}

// function to get inptu frolm the user
void input_matrix(int m[][MAX], int size)
{
	printf("Enter a %d x %d matrix: \n", size, size);
	for(int i = 0; i < size; i++)
	{
		for(int j = 0; j < size; j++)
		{
			scanf("%d", &m[i][j]);
		}
	}
	printf("\n");
}

// function to display the entire matrix.
void display_matrix(int m[][MAX], int size)
{
	for(int i = 0; i < size; i++)
	{
		for(int j = 0; j < size; j++)
		{
			printf("%d ", m[i][j]);
		}
		printf("\n");
	}
	printf("\n");
}

// build the transpose matrix
void transpose_matrix(int m[][MAX], int trans[][MAX], int size)
{
	for(int i = 0; i < size; i++)
	{
		for(int j = 0; j < size; j++)
		{
			trans[j][i] = m[i][j];
		}
	}
}
// function to take an input from user and check if this element is in the matrix.
void search_element(int m[][MAX], int size)
{
	int n;
	bool  found = false;
	printf("Enter an element to search: ");
	scanf("%d", &n);
	printf("\n");
	for(int i = 0; i < size; i++)
	{
		for(int j = 0; j < size; j++)
		{
			if(m[i][j] == n)
			{
				printf("Element %d found at ROW %d, COLUMN %d\n", n, i+1, j+1);
				found = true; // if found print the position and kinp looking if it exist at another position
			}
		}
	}
	if(!found) // if all position is checked if found still false , then it must be true that the element is not in the matrix.
	{
		printf("Element %d not found in the matrix\n", n);
	}
	printf("\n");
}

// function to check whether a matrix a an identity matrix or not.
bool is_identity(int m[][MAX], int size)
{
	for(int i = 0; i < size; i++)
	{
		for(int j = 0; j < size; j++)
		{
			if(i == j && m[i][j] != 1)
			{
				return false; // if i == j and the element at this position if  not a 1 then stop, it is not identity
			}
			
			if(i != j && m[i][j] != 0)
			{
				return false; // if i != j and the element at this position if  not a 0 then stop, it is not identity
			}
		}
	}
	return true; // if it reach this point then it should be an identity matrix.
}

// function to compute the sum of all entries on the main diagonal(i == j) 
int sum_diagonal(int m[][MAX], int size)
{
	int s = 0;
	for(int i = 0; i < size; i++)
	{
		s += m[i][i];
	}
	return s;
}

// function to compute the sum of the upper triangle, tht's if i <= j (include the main diagonal)
int sum_upper(int m[][MAX], int size)
{
	int s = 0;
	for(int i = 0; i < size; i++)
	{
		for(int j = 0; j < size; j++)
		{
			if(i<=j)
			{
				s += m[i][j];
			}
		}
	}
	return s;
}

// function to compute the sum of the lower triangle, tht's if i >= j (include the main diagonal)
int sum_lower(int m[][MAX], int size)
{
	int s = 0;
	for(int i = 0; i < size; i++)
	{
		for(int j = 0; j < size; j++)
		{
			if(i>=j)
			{
				s += m[i][j];
			}
		}
	}
	return s;
}

// function to check whether a matrix is diagonal
bool is_diagonal(int m[][MAX], int size)
{
	for(int i = 0; i < size; i++)
	{
		for(int j = 0; j < size; j++)
		{
			if(i != j && m[i][j] != 0)
			{
				return false;
			}
		}
	}
	return true;
}



// function to check whether a matrix is symmetric or not 
bool is_symmetric(int m[][MAX], int size)
{
	for(int i = 0; i < size; i++)
	{
		for(int j = 0; j < size; j++)
		{
			if(m[i][j] != m[j][i])
			{
				return false; 
			}
		}
	}
	return true; // if it reach here then it must be symmetric.
}

// function use to call is_identity and is_symmetric
void identity_symmetric_diagonal(int m[][MAX], int size)
{
	// is it a symmetric matirx?
	printf("\n");
	if(is_symmetric(m, size))
	{
		printf("This is a symmetric matrix.\n");
	}
	else
	{
		printf("This isn't a symmetric matrix.\n");
	}
	
	// is it an identity matrix?
	if(is_identity(m, size))
	{
		printf("This is an identity matrix.\n");
	}
	else
	{
		printf("This is not an identity matrix.\n");
	}
	
	//is it a diagonal matrix?
	if(is_diagonal(m, size))
	{
		printf("This is a diagonal matrix.\n");
	}
	else
	{
		printf("This is not a diagonal matrix.\n");
	}
	printf("\n");
}










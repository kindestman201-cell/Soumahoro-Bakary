#include <stdio.h>


int main()
{
	int array[][3] = {{3, 7, 1}, {9, 5, 2}, {8, 4, 6}};

	// for rows!
	printf("Maximum and Minimum of each Row:\n");
	for(int i = 0; i < 3; i++)
	{
		int max_row = array[i][0]; 
		int min_row = array[i][0];
		for(int j = 1; j < 3; j++)
		{
			if(array[i][j] > max_row)
			{
				max_row = array[i][j];
			}
			if(array[i][j] < min_row)
			{
				min_row = array[i][j];
			}	
		}
		printf("ROW %d: MAX = %d, MIN = %d\n",i+1, max_row, min_row);
	}
	printf("Maximum and Minimum of each COLUMN: \n");
	for(int i = 0; i < 3; i++)
	{
		int max_col = array[0][i];
		int min_col = array[0][i];
		for(int j = 1; j < 3; j++)
		{
			if(array[j][i] < min_col)
			{
				min_col = array[j][i];
			}
			if(array[j][i] > max_col)
			{
				max_col = array[j][i];
			}
		}
		printf("Column %d: MAX = %d, MIN = %d\n", i+1, max_col, min_col);
	}
	return 0;
}

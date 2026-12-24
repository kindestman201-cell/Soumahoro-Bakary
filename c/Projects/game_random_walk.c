#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#define ROW 10
#define COL 10
int main(void)
{
	int r_row, r_col;// hold the row and column choose randomly
	char random_w[ROW][COL];
	int row_dir[4] = {-1, 1, 0, 0}; // motion's directions along the row
	int col_dir[4] = {0, 0, -1, 1}; // motion's direction along the column
	srand((unsigned) time(NULL)); //set the seed
	
	//initialize all element of radom cadrant to "."
	for(int i = 0; i < ROW; i++)
	{
		for(int j=0; j<COL; j++)
		{
			random_w[i][j] = '.';
		}
	}
	// choose a random location, and put A there.
	r_row = rand()%ROW; 
	r_col = rand()%COL; 
	random_w[r_row][r_col] = 'A';
	for(int t=1; t<26; t++) // the 26 english alphabet characters
	{
		int count = 0; 
		int empty_row[4], empty_col[4];
		for(int d=0; d<4; d++) // check all the 4 direction (up, down, right, left)
		{
			int new_row = r_row + row_dir[d];
			int new_col = r_col + col_dir[d];
			if(new_row >= 0 && new_row < ROW &&
			   new_col >= 0 && new_col < COL&&
			   random_w[new_row][new_col] == '.')
			{
				empty_row[count] = new_row;
				empty_col[count] = new_col;
				count++;
			}			
		}
		if(count == 0)
		{
			goto end;
		}
		else
		{
			int choice = rand() % count;
			r_row = empty_row[choice];
			r_col = empty_col[choice];
			random_w[r_row][r_col] = 'A' + t;
		}
	}
	end:
		for(int i = 0; i < ROW; i++)
		{
			for(int j = 0; j < COL; j++)
			{
				printf("%c ", random_w[i][j]);
			}
			printf("\n");
		}	
	return 0;
}

#include <stdio.h>

int main(void)
{
	int watch[10][7] = {{1,1,1,1,1,1},
					    {[1] = 1, [2] = 1}, 
						{1,1,0,1,1,0,1}, 
						{1,1,1,1,0,0,0}, 
						{0,1,1,0,0,1,1}, 
						{1,0,1,1,0,1,1}, 
						{1,0,1,1,1,1,1}, 
						{[0] = 1, [1] = 1, [2] = 1}, 
						{1,1,1,1,1,1,1}, 
						{1,1,1,1,0,1,1}};
	
	for(int i = 0; i < 10; i++)
	{
		for(int j = 0; j < 7; j++)
		{
			printf("%d ", watch[i][j]);
		}
		printf("\n");
	}
	
	
	int n ;
	printf("Enter a number:");
	scanf("%d", &n);
	
	for(int i = n; i < n+1; i++)
	{
		for(int j = 0; j < 7; j++)
		{
			printf("%d ", watch[i][j]);
			
		}
	}
	return 0;
}

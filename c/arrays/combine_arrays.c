#include <stdio.h>
#include <stdbool.h>
void sort_as(int ar[], int size1);
void display(int ar[], int size1);
void sort_des(int ar[], int size1);
void combined_arrays(int ar[], int arr[], int combined[], int size1, int size2);
int remove_duplicate(int ar[], int size);

int main(void)
{
	int ar[5] = {10, 11, 15, 21, 13};
	int arr[5] = {22, 2, 0, 65, 11};
	int size1 = sizeof(ar)/sizeof(ar[0]);
	int size2 = sizeof(arr)/sizeof(arr[0]);
	int size = size1+size2;
	int combined[size];
	combined_arrays(ar, arr, combined, size1, size2);
	printf("original ORDER    : ");
	display(combined, size);
	sort_des(combined, size);
	printf("DESCENDANT ORDER  : ");
	display(combined, size);
	printf("ASCENDANT ORDER   : ");
	sort_as(combined, size);
	display(combined, size);
	size = remove_duplicate(combined, size);
	printf("with no duplicated: ");
	display(combined, size);
	
	return 0;
}
void sort_as(int ar[], int size1)
{
	int m, count = 0;
	while(count < size1-1)
	{
		for(int i = 0; i<size1-1; i++)
		{
			m = ar[i];
			if(ar[i] < ar[i+1])
			{
				ar[i] = ar[i+1];
				ar[i+1] = m;
			}
		}
		count++;
	}
}

void display(int arr[], int size)
{
	for(int i = 0; i <size; i++)
	{
		printf("%d ", arr[i]);
	}
	printf("\n");
}

void sort_des(int ar[], int size1)
{
	int swap, count = 0;
	while(count < size1)
	{
		for(int i = 0; i<size1-1; i++)
		{
			swap = ar[i];
			if(ar[i+1]<ar[i])
			{
				ar[i] = ar[i+1];
				ar[i+1] = swap;
			}
		}
		count++;
	}
}


void combined_arrays(int ar[], int arr[], int combined[], int size1, int size2)
{
	
	for(int i = 0; i<size1; i++)
	{
		combined[i] = ar[i];
	}
	
	for(int i=0; i<size2; i++)
	{
		combined[i+size1] = arr[i];
	}
}

int remove_duplicate(int ar[], int size)
{
	for(int i = 0; i < size; i++)
	{
		for(int j = i+1; j < size-1;)
		{ 
			if(ar[i] == ar[j])
			{
				for(int k = j; k <size-1; k++)
				{
					ar[k] = ar[k+1];
					size--;
				}
			}
			else
			{
				j++;
			}
		}
	}
	return size;
}










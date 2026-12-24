#include <stdio.h>
#include <string.h>

int main()
{
	char word[50];
	int i = 0, confirm = 0 ;
	
	printf("Enter a word: ");
	scanf("%s", word);
	
	int length = strlen(word) - 1;
	while(i < length)
	{
		if(word[i] != word[length])
		{
			confirm = 0;
			printf("%s is not a palindrome.\n", word);
			break;
		}
		else
		{
			confirm = 1;
		}
		i++;
		length--;
	}
	
	if(confirm == 1)
	{
		printf("%s is a palindrome.\n", word);
	}

	return 0;
}





























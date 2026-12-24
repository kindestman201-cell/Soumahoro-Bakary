#include <stdio.h>
#include <ctype.h>

int main()
{
	char count = 0;
	char word;
	printf("Enter a word: ");
	while((word = getchar()) != '\n')
	{
		word = ('a'<= word && word <= 'z' )?toupper(word):word;
		switch(word)
		{
			case 'D': case 'G': count += 2; break;
			case 'B': case 'C': case 'M': case 'P': count += 3; break;
			case 'F': case 'H': case 'V': case 'W': case 'Y': count += 4; break;
			case 'K': count += 5; break;
			case 'J': case 'X': count += 8; break;
			case 'Q': case 'Z': count += 10; break;
			default: count += 1; break;
		}
		
	}
	printf("Scrabble value: %d.\n", count);
	return 0;
}

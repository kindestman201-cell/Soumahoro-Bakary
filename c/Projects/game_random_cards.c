#include <stdio.h>
#include <time.h>
#include <stdbool.h>
#include <stdlib.h>

#define SUIT_ARR 4 // the different type of card
#define RANK_ARR 13 // each type contains 13 deffirent types

int main()
{
    const int suit_card[] = {'c','d', 'h', 's'} ;
    const int rank_card[] = {'2', '3', '4', '5', '6', '7', '8', '9', 't', 'j', 'q', 'k', 'a'};
	bool picked_card[SUIT_ARR][RANK_ARR] = {false}; //to keep track on the card already choosen.
	int num_card, suit, rank;
	srand((unsigned) time(NULL)); // to initializze the time to rigth now.
	
	printf("Enter number of card in hand: ");
	scanf("%d", &num_card);
	
	printf("your hand: ");
	while(num_card > 0) 
	{
		suit = rand() % SUIT_ARR; // pick a random 	less than 4 (from 0 to 4)
		rank = rand() % RANK_ARR; // pick  a random less than 13 (from 0 13)
		if(! picked_card[suit][rank]) // check if this card is already picked(because there is no repetition)
		{
			picked_card[suit][rank] = true; 
			num_card--; // declement the number of card in hand.
			printf("%c%c ", rank_card[rank], suit_card[suit]); //print the choosen card.
		}
	}
	printf("\n");
	return 0;
	
	
}

#include <stdio.h>

int main()
{
	int num, numb, perm, remaind;
	printf("Enter 2 integers: ");
	scanf("%d %d", &num, &numb);
	if(numb > num)
	{
		perm = num;
		num = numb;
		numb = perm;
	}
	
	do
	{
		remaind = num%numb;
		num = numb;
		numb = remaind;
	}
	while(numb != 0);
	printf("%d\n", num);
	
}

#include <stdio.h>
#include <string.h>

#define MAX_DIGIT 200
#define FILL_CHAR "бс"
#define EMPTY_CHAR "бр"

void DisplayNumberOnLine(int n);

int main(void)
{
	int i;
	char n[MAX_DIGIT + 1];
	
	while (1)
	{
		scanf("%s", n);
		
		for (i = 0; i < strlen(n); i++)
		{
			DisplayNumberOnLine(n[i]);
		}
		
		printf("\n\n");
	}
	
	return 0;
}

void DisplayNumberOnLine(int n)
{
	int i;
	
	for (i = 0; i < n - '0'; i++)
	{
		printf(EMPTY_CHAR);
	}
	
	printf(FILL_CHAR);
	
	for (i = n - '0'; i < 9; i++)
	{
		printf(EMPTY_CHAR);
	}
	
	printf("\n");
}

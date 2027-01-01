#include <stdio.h>
#include <windows.h>

int main()
{
	int i = 1;
	int j = i + i;
	int k;
	int result;
	char output_data[4] = "+-*/";
	char cur_dat;
	
	srand((unsigned int)time(NULL));
	
	while (1)
	{
		i %= 8;
		j %= 8;
		result %= 8;
		
		cur_dat = output_data[rand() % 4];
		
		switch (cur_dat)
		{
			case '+':
				result = i + j;
				break;
			case '-':
				result = i - j;
				break;
			case '*':
				result = i * j;
				break;
			case '/':
				result = i / j;
				break;
		}
		
		printf("%c %c %c = %c\n", i, cur_dat, j, result);
		
		i++;
		j += i;
		
		Sleep(50);
	}
	
	return 0;
}

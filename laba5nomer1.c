#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>

int main()
{
	char arr[100];
	int i, count = 0;
	puts("vvedite stroku");
	gets_s(arr, 100);
	
	for (i = 0; i < strlen(arr); i++)

	{
		if ((arr[i] >= 'A' && arr[i] <= 'Z') || (arr[i] >= 'a' && arr[i] <= 'z'))
		{
			count++;
		}
	}
	printf("Kilkist latynskih liter: %d", count);
	return 0;
}
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>

int main()
{
	char arr[200], comp[] = "comp";
	int i, j, temp;
	puts("Vvedite stroku ");
	gets_s(arr, 200);
	for (i = 0; i < strlen(arr); i++)
	{
		if (arr[i] == 'p' && arr[i + 1] == 'c')
		{
			temp = i;
			for (j = strlen(arr); j >= i; j--)
				arr[j + strlen(comp) - 2] = arr[j];
			for (j = 0; j < strlen(comp); j++, temp++)
				arr[temp] = comp[j];
			i += strlen(comp) - 1;
		}
	}
	puts(arr);
	return 0;
}
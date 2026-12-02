#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>

int main()
{
    char arr[200];
    int count[256] = { 0 };
    int i, j;

    puts("Vvedite stroku ");
    gets_s(arr, 200);

    for (i = 0; i < strlen(arr); i++)
    {
        count[(unsigned char)arr[i]]++;
    }

    for (i = 0; i < 256; i++)
    {
        if (count[i] > 0)
        {
            printf("%c - ", i);
            for (j = 0; j < count[i]; j++)
            {
                printf("* ");
            }
            printf("\n");
        }
    }

    return 0;
}
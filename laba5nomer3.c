#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>

int main()
{
    char arr[200];
    int i;

    puts("Vvedite stroku ");
    gets_s(arr, 200);

    for (i = 0; i < strlen(arr); i++)
    {
        if (arr[i] != ' ')
        {
            printf("%c", arr[i]);

            if (arr[i + 1] == ' ' || arr[i + 1] == '\0')
            {
                printf("\n");
            }
        }
    }

    return 0;
}
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
    int num;
    int i;
    int current_zeros = 0;
    int max_zeros = 0;

    printf("Vvedit 10 tsilykh chysel:\n");

    for (i = 0; i < 10; i = i + 1)
    {
        scanf("%d", &num);

        if (num == 0)
        {
            current_zeros = current_zeros + 1;
            if (current_zeros > max_zeros)
            {
                max_zeros = current_zeros;
            }
        }
        else
        {
            current_zeros = 0;
        }
    }

    printf("Maximalna kilkist poslidovnih nulev: %d\n", max_zeros);
    return 0;
}
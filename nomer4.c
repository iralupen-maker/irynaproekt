#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
    int num;
    int sum = 0;
    int count = 0;
    float average;
    int i;          

    printf("Vvodte tsili chysla (9999 dlya zavershennya):\n");

    for (i = 0; i < 1000; i = i + 1)
    {
        scanf("%d", &num);

       
        if (num == 9999)
        {
            break;
        }
        sum = sum + num;
        count = count + 1;
    }

    if (count > 0)
    {
        average = (float)sum / count;
        printf("Serednye arifmetychne: %.2f\n", average);
    }
    else
    {
        printf("Zhodnogo chysla dlya pidrakhunku ne vvedeno.\n");
    }

    return 0;
}
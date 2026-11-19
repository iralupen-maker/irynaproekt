#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
    float t;          // Змінна для часу
    float v;          // Змінна для швидкості
    float g = 9.8;    // Прискорення вільного падіння

    printf("---------------------------\n");
    printf(" Chas, s   | Shvydkist, m/s\n");
    printf("---------------------------\n");

    for (t = 0.0; t <= 5.0; t = t + 0.5)
    {
        v = g * t; 
        // %.1f - одне число після коми для часу
        // %.2f - два числа після коми для швидкості
        printf("    %.1f    |     %.2f \n", t, v);
        printf("---------------------------\n");
    }

    return 0;
}
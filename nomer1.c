#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main() {
	
	float a, b, r, x, y;
	printf("Vvedit a ta b (koordinaty tsentra kola): ");
	scanf("%f %f", &a, &b);
	printf("Vvedit r (radius kola): ");
	scanf("%f", &r);
	printf("Vvedit x ta y (koordinaty tochi): ");
	scanf("%f %f", &x, &y);

	if ((x-a) * (x-a) + (y-b) * (y-b) <= r * r)
		printf("1\n");
	else
		printf("0\n");

	return 0;
}
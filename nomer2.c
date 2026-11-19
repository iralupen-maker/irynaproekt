#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main() {
	int type;
	float liters;
	float price = 0;

	printf("Vartist zapravky\n");
	printf("Marka benzinu (1 - 92, 2 - 95, 3 - 98, 4 - DP): -> ");
	scanf("%d", &type);
	printf("Kilkist' litriv: -> ");
	scanf("%f", &liters);

	switch (type) {
	case 1:
		price = 9.00;
		break;
	case 2:
		price = 9.50;
		break;
	case 3:
		price = 10.20;
		break;
	case 4:
		price = 10.00;
		break;
	default:
		printf("Pomylka!Nevirna marka benzinu.\n");
		return 1;
	}
	printf("Vartist' za litr: %.2f hrn\n", price);
	printf("Litri: %.0f\n", liters);
	printf(" Do oplaty: %.2f hrn\n", price * liters);
	return 0;
}

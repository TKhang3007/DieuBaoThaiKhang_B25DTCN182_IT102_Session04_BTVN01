#include <stdio.h>
int main() {
	int number;
	printf("Nhap mot so nguyen: ");
	scanf("%d", &number);
	
	if (number > 0) {
		printf("Day la so duong.\n");
	} else if (number < 0) {
		printf("Day la so am.\n");
	} else {
		printf("Day la so 0.\n");
	}
	
	return 0;
}
#include <stdio.h>

int main() {
	int a;
	printf("Nhap so nguyen:");
	scanf("%d", &a);
	if (a %2 == 1) {
		printf("So vua nhap la so le");
	} else {
		printf("So vua nhap la so chan");
	}
	return 0;
}

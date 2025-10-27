#include <stdio.h>

int main () {
    int a;
    printf("Nhap thang:");
    scanf("%d", &a);
    if (a == 1 || a == 3 || a == 5 || a == 7 || a == 8 || a == 10 || a == 12) {
    	printf("Thang co 31 ngay");
	}
	else if (a == 2) {
		printf("Thang co 28 hoac 29 ngay");
	}
	else if (a==4 || a==6 || a==9 || a==11) {
		printf("Thang co 30 ngay");
	}
	else {
		printf("Thang khong hop le");
	}
	return 0;
}

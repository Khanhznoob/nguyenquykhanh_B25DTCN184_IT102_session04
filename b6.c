#include <stdio.h>

int main() {
    int o, n, e, m;
    printf("Nhap chi so cu: ");
    scanf("%d", &o);
    printf("Nhap chi so moi: ");
    scanf("%d", &n);

    if (n < o) {
        printf("Khong hop le");
    } else {
        e = n - o;
        if (e >= 0 && e < 50) {
            m = e * 10000;
        } else if (e < 100) {
            m = e * 15000;
        } else if (e < 150) {
            m = e * 20000;
        } else if (e < 200) {
            m = e * 25000;
        } else {
            m = e * 30000;
        }
        printf("So dien tieu thu: %d kWh\n", e);
        printf("Tien dien: %d VND", m);
    }
    return 0;
}

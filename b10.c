#include <stdio.h>

int main() {
    int a, b, c;
    printf("Nhap 3 so: ");
    scanf("%d %d %d", &a, &b, &c);
    if (a < b && a < c) {
        if (b < c) printf("Thu tu tang dan: %d %d %d", a, b, c);
        else printf("Thu tu tang dan: %d %d %d", a, c, b);
    } else if (b < a && b < c) {
        if (a < c) printf("Thu tu tang dan: %d %d %d", b, a, c);
        else printf("Thu tu tang dan: %d %d %d", b, c, a);
    } else {
        if (a < b) printf("Thu tu tang dan: %d %d %d", c, a, b);
        else printf("Thu tu tang dan: %d %d %d", c, b, a);
    }
    return 0;
}

